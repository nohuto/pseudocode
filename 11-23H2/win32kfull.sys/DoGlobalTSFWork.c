/*
 * XREFs of ?DoGlobalTSFWork@@YAXKPEAUtagWND@@JJKKPEAUtagTHREADINFO@@K@Z
 * Callers:
 *     xxxWindowEvent
 * Callees:
 *     ?CreateAndPostTSFNotify@@YAXKPEAUtagWND@@JJPEAUtagTHREADINFO@@1K@Z
 */

void __fastcall DoGlobalTSFWork(
        int a1,
        struct tagWND *a2,
        int a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        PETHREAD *a7,
        unsigned int a8)
{
  __int64 v11; // rdi
  struct tagTHREADINFO *v12; // rbx
  __int64 i; // [rsp+40h] [rbp-38h]

  v11 = gppiList;
  for ( i = gppiList; v11; i = v11 )
  {
    if ( (*(_DWORD *)(v11 + 824) & 0x1000000) != 0 )
    {
      v12 = *(struct tagTHREADINFO **)(v11 + 328);
      if ( v12 )
      {
        do
        {
          if ( (a6 & *(_DWORD *)(*((_QWORD *)v12 + 57) + 24LL)) != 0 )
          {
            CreateAndPostTSFNotify(a1, a2, a3, a4, v12, a7, a8);
          }
          v12 = (struct tagTHREADINFO *)*((_QWORD *)v12 + 84);
        }
        while ( v12 );
        v11 = i;
      }
    }
    v11 = *(_QWORD *)(v11 + 376);
  }
}

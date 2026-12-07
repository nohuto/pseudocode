/*
 * XREFs of ?xxxCloseApplication@@YAXPEAUtagTHREADINFO@@@Z
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 *     _PostMessage
 *     GetNonChildAncestor
 */

void __fastcall xxxCloseApplication(struct tagTHREADINFO *a1)
{
  __int64 v1; // r8
  struct tagTHREADINFO *v2; // r9
  struct tagWND *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  WPP_TRACE_CONTROL_BLOCK *v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  _QWORD v12[5]; // [rsp+20h] [rbp-28h] BYREF

  v1 = *((_QWORD *)a1 + 55);
  v2 = a1;
  v3 = *(struct tagWND **)(v1 + 128);
  if ( v3 )
  {
    v4 = *(_QWORD *)(*((_QWORD *)v3 + 17) + 8LL);
    if ( (*(_BYTE *)(v4 + 9) & 2) == 0 )
    {
      v5 = *(_QWORD *)(v1 + 120);
      if ( v5 )
      {
        if ( (struct tagWND *)GetNonChildAncestor(v5, v4, v1, v2) == v3 )
        {
          goto LABEL_6;
        }
      }
      v6 = *((_QWORD *)v2 + 53);
      v12[2] = 0LL;
      v12[0] = v6;
      *((_QWORD *)v2 + 53) = v12;
      v12[1] = v3;
      HMLockObject((__int64)v3);
      xxxSetFocus(v3, v7, v8);
      v3 = (struct tagWND *)ThreadUnlock1(v10, v9, v11);
      if ( v3 )
      {
LABEL_6:
        PostMessage((unsigned __int64)v3, 274LL, 0xF060uLL, 0LL);
      }
    }
  }
}

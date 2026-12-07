/*
 * XREFs of vUnlinkAllEudcRFONTsAndPFEs
 * Callers:
 *     bDeleteAllFlEntry
 *     GreEudcLoadLinkW
 *     GreEudcUnloadLinkW
 * Callees:
 *     ??0DEVICE_PFTOBJ@@QEAA@XZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     vUnlinkAllEudcRFONTsAndPFEsWorker
 */

void __fastcall vUnlinkAllEudcRFONTsAndPFEs(Gre::Base *a1)
{
  unsigned int v1; // esi
  struct Gre::Base::SESSION_GLOBALS *v2; // rbp
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rdi
  struct PFF *v6; // rdx
  __int64 v7; // rdi
  __int64 i; // rbx
  struct PFF *v9; // rdx
  __int64 v10; // rbx
  __int64 j; // rdi
  struct PFF *v12; // rdx
  _QWORD v13[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+58h] [rbp+10h] BYREF
  __int64 v15; // [rsp+60h] [rbp+18h] BYREF

  v1 = (unsigned int)a1;
  v2 = Gre::Base::Globals(a1);
  v15 = *((_QWORD *)v2 + 6);
  GreAcquireSemaphore(v15);
  v14 = *((_QWORD *)v2 + 3);
  GreAcquireSemaphore(v14);
  v4 = 0LL;
  v5 = *(_QWORD *)(*(_QWORD *)(SGDGetSessionState(v3) + 32) + 20272LL);
  if ( *(_DWORD *)(v5 + 24) )
  {
    do
    {
      v6 = *(struct PFF **)(v5 + 8 * v4 + 40);
      if ( v6 )
      {
        vUnlinkAllEudcRFONTsAndPFEsWorker(v1, v6);
      }
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v4 < *(_DWORD *)(v5 + 24) );
  }
  DEVICE_PFTOBJ::DEVICE_PFTOBJ((DEVICE_PFTOBJ *)v13);
  v7 = v13[0];
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v7 + 24); i = (unsigned int)(i + 1) )
  {
    v9 = *(struct PFF **)(v7 + 8 * i + 40);
    if ( v9 )
    {
      vUnlinkAllEudcRFONTsAndPFEsWorker(v1, v9);
    }
  }
  v10 = *((_QWORD *)v2 + 796);
  if ( v10 )
  {
    for ( j = 0LL; (unsigned int)j < *(_DWORD *)(v10 + 24); j = (unsigned int)(j + 1) )
    {
      v12 = *(struct PFF **)(v10 + 8 * j + 40);
      if ( v12 )
      {
        vUnlinkAllEudcRFONTsAndPFEsWorker(v1, v12);
      }
    }
  }
  SEMOBJ::vUnlock((SEMOBJ *)&v14);
  SEMOBJ::vUnlock((SEMOBJ *)&v15);
}

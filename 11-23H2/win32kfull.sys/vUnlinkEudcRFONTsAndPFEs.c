/*
 * XREFs of vUnlinkEudcRFONTsAndPFEs
 * Callers:
 *     bDeleteFlEntry
 * Callees:
 *     ??0DEVICE_PFTOBJ@@QEAA@XZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     vUnlinkEudcRFONTsAndPFEsWorker
 */

void __fastcall vUnlinkEudcRFONTsAndPFEs(Gre::Base *a1, __int64 a2)
{
  struct Gre::Base::SESSION_GLOBALS *v4; // r14
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rdi
  struct PFF *v8; // r8
  __int64 v9; // rdi
  __int64 i; // rbx
  struct PFF *v11; // r8
  __int64 v12; // rbx
  __int64 j; // rdi
  struct PFF *v14; // r8
  _QWORD v15[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v16; // [rsp+60h] [rbp+18h] BYREF
  __int64 v17; // [rsp+68h] [rbp+20h] BYREF

  v4 = Gre::Base::Globals(a1);
  v17 = *((_QWORD *)v4 + 6);
  GreAcquireSemaphore(v17);
  v16 = *((_QWORD *)v4 + 3);
  GreAcquireSemaphore(v16);
  v6 = 0LL;
  v7 = *(_QWORD *)(*(_QWORD *)(SGDGetSessionState(v5) + 32) + 20272LL);
  if ( *(_DWORD *)(v7 + 24) )
  {
    do
    {
      v8 = *(struct PFF **)(v7 + 8 * v6 + 40);
      if ( v8 )
      {
        vUnlinkEudcRFONTsAndPFEsWorker(a1, a2, v8);
      }
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (unsigned int)v6 < *(_DWORD *)(v7 + 24) );
  }
  DEVICE_PFTOBJ::DEVICE_PFTOBJ((DEVICE_PFTOBJ *)v15);
  v9 = v15[0];
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v9 + 24); i = (unsigned int)(i + 1) )
  {
    v11 = *(struct PFF **)(v9 + 8 * i + 40);
    if ( v11 )
    {
      vUnlinkEudcRFONTsAndPFEsWorker(a1, a2, v11);
    }
  }
  v12 = *((_QWORD *)v4 + 796);
  if ( v12 )
  {
    for ( j = 0LL; (unsigned int)j < *(_DWORD *)(v12 + 24); j = (unsigned int)(j + 1) )
    {
      v14 = *(struct PFF **)(v12 + 8 * j + 40);
      if ( v14 )
      {
        vUnlinkEudcRFONTsAndPFEsWorker(a1, a2, v14);
      }
    }
  }
  SEMOBJ::vUnlock((SEMOBJ *)&v16);
  SEMOBJ::vUnlock((SEMOBJ *)&v17);
}

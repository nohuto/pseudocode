/*
 * XREFs of ?GetMonitorArray@CImmersiveMonitorManager@@EEAAJPEAPEAUIObjectArray@@@Z @ 0x180055960
 * Callers:
 *     <none>
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x18001D108 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveMonitorManager::GetMonitorArray(CImmersiveMonitorManager *this, struct IObjectArray **a2)
{
  ILockScreenAppRunningCallback *v4; // rax
  ILockScreenAppRunningCallback *v5; // r14
  int v6; // edi
  int v7; // ebx
  __int64 v8; // r14
  int *v9; // rax
  int v10; // ecx
  __int64 v11; // rcx
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  AcquireSRWLockExclusive(&SRWLock);
  v13 = 0LL;
  if ( !*((_BYTE *)this + 280) )
  {
    v6 = -2147019873;
    goto LABEL_17;
  }
  v13 = 0LL;
  v4 = (ILockScreenAppRunningCallback *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( !v4 )
  {
    v6 = -2147024882;
LABEL_17:
    ReleaseSRWLockExclusive(&SRWLock);
    goto LABEL_11;
  }
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback(v4);
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((ILockScreenAppRunningCallback *)((char *)v5 + 8));
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((ILockScreenAppRunningCallback *)((char *)v5 + 16));
  *(_QWORD *)v5 = &CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
  *((_QWORD *)v5 + 1) = &CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
  *((_QWORD *)v5 + 2) = &CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
  *((_DWORD *)v5 + 6) = 1;
  *(_QWORD *)((char *)v5 + 28) = 4LL;
  *((_QWORD *)v5 + 5) = 0LL;
  *((_QWORD *)v5 + 6) = 0LL;
  *((_QWORD *)v5 + 7) = 0LL;
  *((_QWORD *)v5 + 8) = 0LL;
  v6 = (**(__int64 (__fastcall ***)(ILockScreenAppRunningCallback *, GUID *, __int64 *))v5)(
         v5,
         &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
         &v13);
  (*(void (__fastcall **)(ILockScreenAppRunningCallback *))(*(_QWORD *)v5 + 16LL))(v5);
  v7 = 0;
  if ( v6 >= 0 )
  {
    v8 = 0LL;
    do
    {
      v9 = (int *)*((_QWORD *)this + 17);
      if ( v9 )
        v10 = *v9;
      else
        v10 = 0;
      if ( v7 >= v10 )
        break;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 40LL))(
             v13,
             *(_QWORD *)(*(_QWORD *)(v8 + *((_QWORD *)v9 + 1)) + 16LL));
      ++v7;
      v8 += 8LL;
    }
    while ( v6 >= 0 );
  }
  ReleaseSRWLockExclusive(&SRWLock);
  if ( v6 >= 0 )
    v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IObjectArray **))v13)(
           v13,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           a2);
LABEL_11:
  v11 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v6;
}

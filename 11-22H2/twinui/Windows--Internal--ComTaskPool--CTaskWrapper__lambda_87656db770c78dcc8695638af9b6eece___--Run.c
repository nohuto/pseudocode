/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_87656db770c78dcc8695638af9b6eece___::Run @ 0x180050450
 * Callers:
 *     <none>
 * Callees:
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z @ 0x1800505B0 (--0Iterator@-$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V-$ComPtr@UIWindowOccludedC.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x1800590F0 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V-$ComPtr@UI.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A600 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_87656db770c78dcc8695638af9b6eece___::Run(
        __int64 a1)
{
  unsigned __int8 v1; // di
  __int64 v2; // rsi
  __int64 v3; // rbx
  int v4; // eax
  __int64 v6; // rbx
  int v7[2]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-40h] BYREF
  int v9; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v10[2]; // [rsp+38h] [rbp-30h] BYREF
  int v11; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v12[8]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v13; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v15; // [rsp+70h] [rbp+8h] BYREF

  v1 = *(_BYTE *)(a1 + 32);
  v2 = *(_QWORD *)(a1 + 24);
  v3 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)v7 = v3;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  v8 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 24LL))(v3, &v8);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10,
      (unsigned int)"shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)v4,
      v7[0]);
  details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>>::Iterator::Iterator(
    &v9,
    v7,
    0LL);
  details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>>::Iterator::Iterator(
    &v11,
    v7,
    v8);
  while ( v9 != v11 || v10[1] != v13 )
  {
    v6 = v10[0];
    v15 = v10[0];
    if ( v10[0] )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10[0] + 8LL))(v10[0]);
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, v2, v1);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15);
    ++v9;
    details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>>::Iterator::GetCurrentObject(&v9);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v12);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v10);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v7);
}

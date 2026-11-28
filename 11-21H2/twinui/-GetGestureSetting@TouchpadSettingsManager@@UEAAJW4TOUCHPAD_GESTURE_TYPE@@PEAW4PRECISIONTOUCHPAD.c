/*
 * XREFs of ?GetGestureSetting@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z @ 0x1803DF550
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadSettingsManager::GetGestureSetting(__int64 a1, int a2, _DWORD *a3)
{
  int v3; // ebx
  int v5; // edx
  int v6; // edi
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  *a3 = 0;
  v10 = 0;
  if ( !a2 )
    goto LABEL_10;
  v5 = a2 - 1;
  if ( !v5 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 24) + 40LL))(
           *(_QWORD *)(a1 + 24),
           16LL,
           &v10);
    if ( v6 < 0 )
    {
      v7 = 157LL;
      goto LABEL_8;
    }
    goto LABEL_9;
  }
  if ( v5 == 1 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 24) + 40LL))(
           *(_QWORD *)(a1 + 24),
           17LL,
           &v10);
    if ( v6 < 0 )
    {
      v7 = 161LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
        (const char *)(unsigned int)v6);
      return (unsigned int)v6;
    }
LABEL_9:
    v3 = v10;
  }
LABEL_10:
  *a3 = v3;
  return 0LL;
}

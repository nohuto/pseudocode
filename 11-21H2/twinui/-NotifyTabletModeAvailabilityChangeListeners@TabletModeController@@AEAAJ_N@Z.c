/*
 * XREFs of ?NotifyTabletModeAvailabilityChangeListeners@TabletModeController@@AEAAJ_N@Z @ 0x1800EDCF0
 * Callers:
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x1800EDDAC (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18005ADA8 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2F0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8ad3f418415a7c27417d9d19a8e692f2___ @ 0x1803D8FE0 (Windows--Internal--ComTaskPool--QueueTask__lambda_8ad3f418415a7c27417d9d19a8e692f2___.c)
 */

__int64 __fastcall TabletModeController::NotifyTabletModeAvailabilityChangeListeners(RTL_SRWLOCK *this, char a2)
{
  int CallbackArray; // eax
  int v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v11; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12[2]; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IObjectArray *v14; // [rsp+40h] [rbp+8h] BYREF

  v14 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v14);
  CallbackArray = CGITRegistrationList::GetCallbackArray(this + 87, &v14);
  v5 = CallbackArray;
  if ( CallbackArray < 0 )
  {
    v6 = (unsigned int)CallbackArray;
    v7 = 858LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)v6);
    goto LABEL_6;
  }
  v12[0] = (__int64)v14;
  LOBYTE(v11) = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v12);
  v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, int *))Windows::Internal::ComTaskPool::QueueTask__lambda_8ad3f418415a7c27417d9d19a8e692f2___)(
         v9,
         v8,
         HIDWORD(this[86].Ptr),
         &v11);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v12);
  if ( v5 < 0 )
  {
    v6 = (unsigned int)v5;
    v7 = 867LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v5;
}

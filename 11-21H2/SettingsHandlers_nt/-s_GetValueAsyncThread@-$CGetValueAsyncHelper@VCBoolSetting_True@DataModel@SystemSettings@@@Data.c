/*
 * XREFs of ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x18004DA20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1ASYNC_PARAMS@?$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18002D6B0 (--1ASYNC_PARAMS@-$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@.c)
 *     ?DoAsyncWorkInternal@?$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@PEBG@Z @ 0x180033AC8 (-DoAsyncWorkInternal@-$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataMo.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CBoolSetting_True>::s_GetValueAsyncThread(
        LPVOID a1)
{
  DWORD LastError; // esi
  char v3; // bl
  char *v4; // rcx

  LastError = 0;
  v3 = 0;
  v4 = (char *)*((_QWORD *)a1 + 3);
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL
    && (!ImpersonateLoggedOnUser(v4) ? (LastError = GetLastError()) : (v3 = 1), LastError) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1 + 1) + 168LL))(*((_QWORD *)a1 + 1), 0LL);
  }
  else
  {
    SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CBoolSetting_True>::DoAsyncWorkInternal(
      *(_QWORD *)a1,
      *((SystemSettings::DataModel::CSettingBase **)a1 + 1),
      *((const WCHAR **)a1 + 2));
  }
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::ASYNC_PARAMS::~ASYNC_PARAMS((__int64 *)a1);
  operator delete(a1);
  if ( v3 )
    RevertToSelf();
  return LastError;
}

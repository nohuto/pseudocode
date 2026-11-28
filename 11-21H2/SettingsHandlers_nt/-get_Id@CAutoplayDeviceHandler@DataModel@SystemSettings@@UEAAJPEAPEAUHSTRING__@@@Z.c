/*
 * XREFs of ?get_Id@CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180098630
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008F5E4 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAutoplayDeviceHandler::get_Id(
        SystemSettings::DataModel::CAutoplayDeviceHandler *this,
        HSTRING *a2)
{
  __int64 *v3; // rcx
  __int64 v4; // rax
  int v5; // ebx
  void *v6; // rcx
  HSTRING v7; // rax
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h]
  __int64 v11; // [rsp+30h] [rbp-10h]
  HSTRING v12; // [rsp+50h] [rbp+10h] BYREF

  pv = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v3 = (__int64 *)*((_QWORD *)this + 27);
  v4 = *v3;
  v10 = -1LL;
  v11 = -1LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, LPVOID *))(v4 + 48))(v3, &pv);
  v6 = pv;
  if ( v5 >= 0 )
  {
    v7 = 0LL;
    v12 = 0LL;
    if ( pv )
    {
      v5 = Windows::Internal::String::_InitializeHelper(&v12, (const WCHAR *)pv);
      v6 = pv;
      v7 = v12;
    }
    else
    {
      v5 = -2147467261;
    }
    *a2 = v7;
  }
  if ( v6 )
    CoTaskMemFree(v6);
  return (unsigned int)v5;
}

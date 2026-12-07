/*
 * XREFs of ?Initialize@CStreamInstanceProxyImpl@@IEAAJ_J@Z
 * Callers:
 *     ??$MakeAndInitialize@VCBridgeStreamInstanceProxy@@UIBridgeStreamInstanceProxy@@AEA_J@Details@WRL@Microsoft@@YAJPEAPEAUIBridgeStreamInstanceProxy@@AEA_J@Z
 *     ??$MakeAndInitialize@VCStreamInstanceProxy@@UIStreamInstanceProxy@@_J@Details@WRL@Microsoft@@YAJPEAPEAUIStreamInstanceProxy@@$$QEA_J@Z
 * Callees:
 *     ?reset@?$com_ptr_t@UISubmixProxy@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CStreamInstanceProxyImpl::Initialize(CStreamInstanceProxyImpl *this, __int64 a2)
{
  LPVOID *ppv; // rbx
  HRESULT Instance; // eax
  unsigned __int32 v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  ppv = (LPVOID *)((char *)this + 16);
  wil::com_ptr_t<ISubmixProxy,wil::err_returncode_policy>::reset((__int64 *)this + 2);
  Instance = CoCreateInstance(
               &GUID_00152fa5_443a_4c4b_9ebb_61ff63f10bdb,
               0LL,
               0x17u,
               &GUID_7f26b2e9_c031_4905_a6f7_1880d3d19176,
               ppv);
  v6 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3862LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)(unsigned int)Instance);
    return v6;
  }
  else
  {
    *((_QWORD *)this + 4) = a2;
    return 0LL;
  }
}

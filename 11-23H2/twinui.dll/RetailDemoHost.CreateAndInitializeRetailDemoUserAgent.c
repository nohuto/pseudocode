/*
 * XREFs of ?CreateAndInitializeRetailDemoUserAgent@RetailDemoHost@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?PerformDelayedInitialization@RetailDemoHost@@UEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall RetailDemoHost::CreateAndInitializeRetailDemoUserAgent(RetailDemoHost *this)
{
  HRESULT Instance; // eax
  unsigned __int32 v3; // edi
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_QWORD *)this + 2) )
  {
    return 0LL;
  }
  Instance = CoCreateInstance(
               &GUID_ebb236b1_f57f_480d_9de9_b15a87298eec,
               0LL,
               1u,
               &GUID_29595b6f_206e_4879_9298_e3f50cbee860,
               (LPVOID *)this + 2);
  v3 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      57LL,
      (__int64)"shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp",
      (const char *)(unsigned int)Instance);
    return v3;
  }
  v5 = RetailDemoHost::PerformDelayedInitialization((RetailDemoHost *)((char *)this - 96));
  v6 = v5;
  if ( v5 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    58LL,
    (__int64)"shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}

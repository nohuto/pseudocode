/*
 * XREFs of ?CreateAndInitializeRetailDemoUserAgent@RetailDemoHost@@UEAAJXZ @ 0x18035BFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PerformDelayedInitialization@RetailDemoHost@@UEAAJXZ @ 0x18009BAA0 (-PerformDelayedInitialization@RetailDemoHost@@UEAAJXZ.c)
 */

__int64 __fastcall RetailDemoHost::CreateAndInitializeRetailDemoUserAgent(RetailDemoHost *this)
{
  HRESULT Instance; // eax
  unsigned __int32 v3; // edi
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_QWORD *)this + 2) )
    return 0LL;
  Instance = CoCreateInstance(
               &GUID_ebb236b1_f57f_480d_9de9_b15a87298eec,
               0LL,
               1u,
               &GUID_470e115d_a231_47f4_b2e0_79705b595bd1,
               (LPVOID *)this + 2);
  v3 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39,
      (int)"shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp",
      (const char *)(unsigned int)Instance);
    return v3;
  }
  v5 = RetailDemoHost::PerformDelayedInitialization((RetailDemoHost *)((char *)this - 96));
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3A,
    (int)"shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}

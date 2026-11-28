/*
 * XREFs of ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x18006F7F0
 * Callers:
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x18006F708 (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18006F734 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x1800A6FB0 (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18014BA28 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     _lambda_46d0d607cdb4a20df53f11ebcaf185ae_::operator() @ 0x18014C30C (_lambda_46d0d607cdb4a20df53f11ebcaf185ae_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x1800170A8 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     _lambda_249ae37a57a1a04e00f2a500d7b4cc1d_::operator() @ 0x18006F924 (_lambda_249ae37a57a1a04e00f2a500d7b4cc1d_--operator().c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014C0F8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@detai.c)
 */

__int64 __fastcall StateSpace::OpenSystemAppDataRoamingSubkey(StateSpace *this, int a2, HKEY *a3)
{
  int StructuredSystemAppDataPath; // ebx
  __int64 v5; // r8
  int v6; // eax
  HKEY v7; // rax
  bool v8; // zf
  char *v10; // [rsp+28h] [rbp-58h]
  char *v11; // [rsp+30h] [rbp-50h] BYREF
  struct StateSpace::BucketRootPath *v12; // [rsp+38h] [rbp-48h] BYREF
  HKEY v13; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v14[7]; // [rsp+48h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  int v16; // [rsp+A8h] [rbp+28h] BYREF
  HKEY hKey; // [rsp+B0h] [rbp+30h] BYREF
  PVOID P; // [rsp+B8h] [rbp+38h] BYREF

  v16 = a2;
  v13 = 0LL;
  hKey = 0LL;
  StructuredSystemAppDataPath = StateSpace::GetStructuredSystemAppDataPath(this, &v13, &v12);
  if ( StructuredSystemAppDataPath < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x4CF,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StructuredSystemAppDataPath,
      (unsigned __int64)"GetStructuredSystemAppDataPath",
      v10);
LABEL_15:
    if ( hKey )
      RegCloseKey(hKey);
    return (unsigned int)StructuredSystemAppDataPath;
  }
  v5 = *((unsigned int *)v12 + 2);
  v11 = (char *)(v5 + 5);
  P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v5 + 10);
  if ( !P )
  {
    StructuredSystemAppDataPath = -2147024882;
    LODWORD(v10) = (_DWORD)v11;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x4D7,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL,
      (unsigned __int64)"RtlAllocateHeap %u",
      v10);
LABEL_14:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&P);
    goto LABEL_15;
  }
  v14[0] = &P;
  v14[1] = &v11;
  v14[2] = &v12;
  v14[3] = &v13;
  v14[4] = &v16;
  v14[5] = &hKey;
  v6 = lambda_249ae37a57a1a04e00f2a500d7b4cc1d_::operator()(v14);
  StructuredSystemAppDataPath = v6;
  if ( v6 != -2147024894 )
  {
    if ( v6 >= 0 )
    {
      v7 = hKey;
      hKey = 0LL;
      v8 = P == 0LL;
      *a3 = v7;
      if ( !v8 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        if ( hKey )
          RegCloseKey(hKey);
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x4EE,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v6,
      (unsigned __int64)"Key %ws",
      (const char *)P);
    goto LABEL_14;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&P);
  if ( hKey )
    RegCloseKey(hKey);
  return 2147942402LL;
}

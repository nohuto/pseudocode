/*
 * XREFs of ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x180009B24
 * Callers:
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x180009A3C (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180009A68 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18011ADD0 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x18011B6A4 (-ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     _lambda_cfb5f7a693a7fa87e1adb136e0ae2be4_::operator() @ 0x18011C770 (_lambda_cfb5f7a693a7fa87e1adb136e0ae2be4_--operator().c)
 * Callees:
 *     _lambda_21830a45cc5774aa24d89d58af96d88b_::operator() @ 0x180009C20 (_lambda_21830a45cc5774aa24d89d58af96d88b_--operator().c)
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x18000B494 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     ?RtlFreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x1800752C8 (-RtlFreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 */

__int64 __fastcall StateSpace::OpenSystemAppDataRoamingSubkey(StateSpace *this, int a2, HKEY *a3)
{
  int StructuredSystemAppDataPath; // ebx
  __int64 v5; // r8
  void *v6; // rdx
  HKEY v7; // rax
  __int64 v9; // rdx
  const char *v10; // rax
  char *v11; // [rsp+28h] [rbp-58h]
  __int64 v12; // [rsp+30h] [rbp-50h] BYREF
  struct StateSpace::BucketRootPath *v13; // [rsp+38h] [rbp-48h] BYREF
  HKEY v14; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v15[7]; // [rsp+48h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  int v17; // [rsp+A8h] [rbp+28h] BYREF
  HKEY hKey; // [rsp+B0h] [rbp+30h] BYREF
  wil::details *Heap; // [rsp+B8h] [rbp+38h] BYREF

  v17 = a2;
  v14 = 0LL;
  hKey = 0LL;
  StructuredSystemAppDataPath = StateSpace::GetStructuredSystemAppDataPath(this, &v14, &v13);
  if ( StructuredSystemAppDataPath < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x4DA,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StructuredSystemAppDataPath,
      (int)"GetStructuredSystemAppDataPath",
      v11);
    goto LABEL_7;
  }
  v5 = *((unsigned int *)v13 + 2);
  v12 = v5 + 5;
  Heap = (wil::details *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v5 + 10);
  if ( Heap )
  {
    v15[0] = &Heap;
    v15[1] = &v12;
    v15[2] = &v13;
    v15[3] = &v14;
    v15[4] = &v17;
    v15[5] = &hKey;
    StructuredSystemAppDataPath = lambda_21830a45cc5774aa24d89d58af96d88b_::operator()(v15);
    if ( StructuredSystemAppDataPath >= 0 )
    {
      v7 = hKey;
      hKey = 0LL;
      StructuredSystemAppDataPath = 0;
      *a3 = v7;
      goto LABEL_5;
    }
    v9 = 1270LL;
    v11 = (char *)Heap;
    v10 = "Key %ws";
  }
  else
  {
    StructuredSystemAppDataPath = -2147024882;
    LODWORD(v11) = v12;
    v9 = 1250LL;
    v10 = "RtlAllocateHeap %u";
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)v9,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)(unsigned int)StructuredSystemAppDataPath,
    (int)v10,
    v11);
LABEL_5:
  if ( Heap )
    wil::details::RtlFreeProcessHeap(Heap, v6);
LABEL_7:
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)StructuredSystemAppDataPath;
}

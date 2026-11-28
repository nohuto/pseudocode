/*
 * XREFs of ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x18011C920
 * Callers:
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800CD656 (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x18011D258 (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 * Callees:
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x18000B494 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000F384 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     ?RtlFreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x1800752C8 (-RtlFreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18011A694 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     _lambda_c2f014ce92898795618bb67a782d9920_::operator() @ 0x18011C0F8 (_lambda_c2f014ce92898795618bb67a782d9920_--operator().c)
 */

__int64 __fastcall StateSpace::CreateSystemAppDataRoamingSubkey(const char **this, HKEY *a2)
{
  int StructuredSystemAppDataPath; // ebx
  unsigned __int64 v5; // rbx
  wil::details *Heap; // rax
  int v7; // eax
  int v8; // eax
  void *v9; // rdx
  const char *v10; // r9
  unsigned __int64 v11; // rdx
  wil::details *v12; // rcx
  unsigned __int64 v13; // r8
  const wchar_t *v14; // r10
  _WORD *v15; // rdx
  unsigned __int64 v16; // rcx
  __int64 v17; // r9
  _WORD *v18; // rax
  int v19; // eax
  char *v21; // [rsp+28h] [rbp-58h]
  struct StateSpace::BucketRootPath *v22; // [rsp+40h] [rbp-40h] BYREF
  HKEY v23; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v24[6]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  int v26; // [rsp+B8h] [rbp+38h] BYREF
  wil::details *v27; // [rsp+C0h] [rbp+40h] BYREF
  HKEY hKey; // [rsp+C8h] [rbp+48h] BYREF

  v23 = 0LL;
  hKey = 0LL;
  v26 = 0;
  StructuredSystemAppDataPath = StateSpace::GetStructuredSystemAppDataPath((StateSpace *)this, &v23, &v22);
  if ( StructuredSystemAppDataPath < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x50C,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StructuredSystemAppDataPath,
      (unsigned __int64)"GetStructuredSystemAppDataPath",
      v21);
    goto LABEL_31;
  }
  v5 = *((unsigned int *)v22 + 2) + 5LL;
  Heap = (wil::details *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v5);
  v27 = Heap;
  if ( Heap )
  {
    v7 = RtlStringCchCopyW((char *)Heap, v5, *(char **)v22);
    if ( v7 < 0 )
    {
      LODWORD(v21) = v5;
      v8 = wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x518,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v7,
             (unsigned __int64)"RtlStringCchCopyW %u",
             v21);
LABEL_9:
      StructuredSystemAppDataPath = v8;
      goto LABEL_29;
    }
    if ( v5 > 0x7FFFFFFF )
    {
      v10 = v5 > 0x7FFFFFFF ? (const char *)0xC000000DLL : 0LL;
LABEL_8:
      LODWORD(v21) = v5;
      v8 = wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x51C,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             v10,
             (unsigned __int64)"RtlStringCchCatW %u",
             v21);
      goto LABEL_9;
    }
    v11 = v5;
    v12 = v27;
    do
    {
      if ( !*(_WORD *)v12 )
        break;
      v12 = (wil::details *)((char *)v12 + 2);
      --v11;
    }
    while ( v11 );
    v10 = v11 == 0 ? (const char *)0xC000000DLL : 0LL;
    if ( v11 )
      v13 = v5 - v11;
    else
      v13 = 0LL;
    if ( !v11 )
      goto LABEL_8;
    v14 = L"\\PSR";
    v15 = (_WORD *)((char *)v27 + 2 * v13);
    v16 = v5 - v13;
    if ( v5 != v13 )
    {
      v17 = 2147483646LL;
      do
      {
        if ( !v17 )
          break;
        if ( !*v14 )
          break;
        *v15++ = *v14++;
        --v17;
        --v16;
      }
      while ( v16 );
    }
    v18 = v15 - 1;
    if ( v16 )
      v18 = v15;
    *v18 = 0;
    v10 = v16 == 0 ? (const char *)0x80000005LL : 0LL;
    if ( !v16 )
      goto LABEL_8;
    v24[4] = this;
    v24[0] = &v23;
    v24[1] = &v27;
    v24[2] = &hKey;
    v24[3] = &v26;
    v19 = lambda_c2f014ce92898795618bb67a782d9920_::operator()((__int64)v24);
    StructuredSystemAppDataPath = v19;
    if ( v19 >= 0 )
    {
      StructuredSystemAppDataPath = 0;
      *a2 = hKey;
      hKey = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x5B1,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)v19,
        (unsigned __int64)"Package %ws %ws",
        this[3],
        v27);
    }
  }
  else
  {
    LODWORD(v21) = v5;
    StructuredSystemAppDataPath = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x514,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL,
      (unsigned __int64)"RtlAllocateHeap %u",
      v21);
  }
LABEL_29:
  if ( v27 )
    wil::details::RtlFreeProcessHeap(v27, v9);
LABEL_31:
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)StructuredSystemAppDataPath;
}

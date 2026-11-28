/*
 * XREFs of ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x1800A7270
 * Callers:
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800A7078 (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x18014CE3C (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180007940 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x1800170A8 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     _lambda_83ab296d8a48535627923c3d7469d917_::operator() @ 0x1800A764C (_lambda_83ab296d8a48535627923c3d7469d917_--operator().c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18014B514 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014C0F8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@detai.c)
 */

__int64 __fastcall StateSpace::CreateSystemAppDataRoamingSubkey(const char **this, HKEY *a2)
{
  int StructuredSystemAppDataPath; // ebx
  unsigned __int64 v5; // rbx
  PVOID Heap; // rax
  int v7; // eax
  _WORD *v8; // rdx
  unsigned __int64 v9; // r8
  _WORD *v10; // rcx
  const char *v11; // r9
  const wchar_t *v12; // r10
  unsigned __int64 v13; // rcx
  __int64 v14; // r9
  _WORD *v15; // rax
  int v17; // eax
  char *v18; // [rsp+28h] [rbp-58h]
  struct StateSpace::BucketRootPath *v19; // [rsp+40h] [rbp-40h] BYREF
  HKEY v20; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v21[6]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  int v23; // [rsp+B8h] [rbp+38h] BYREF
  PVOID P; // [rsp+C0h] [rbp+40h] BYREF
  HKEY hKey; // [rsp+C8h] [rbp+48h] BYREF

  v20 = 0LL;
  hKey = 0LL;
  v23 = 0;
  StructuredSystemAppDataPath = StateSpace::GetStructuredSystemAppDataPath((StateSpace *)this, &v20, &v19);
  if ( StructuredSystemAppDataPath >= 0 )
  {
    v5 = *((unsigned int *)v19 + 2) + 5LL;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v5);
    P = Heap;
    if ( Heap )
    {
      v7 = RtlStringCchCopyW((char *)Heap, v5, *(char **)v19);
      if ( v7 < 0 )
      {
        LODWORD(v18) = v5;
        v17 = wil::details::in1diag3::Return_NtStatusMsg(
                retaddr,
                (void *)0x510,
                (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                (const char *)(unsigned int)v7,
                (int)"RtlStringCchCopyW %u",
                v18);
      }
      else
      {
        if ( v5 > 0x7FFFFFFF )
        {
          v11 = v5 > 0x7FFFFFFF ? (const char *)0xC000000DLL : 0LL;
        }
        else
        {
          v8 = (_WORD *)v5;
          v10 = P;
          do
          {
            if ( !*v10 )
              break;
            ++v10;
            v8 = (_WORD *)((char *)v8 - 1);
          }
          while ( v8 );
          v11 = v8 == 0LL ? (const char *)0xC000000DLL : 0LL;
          if ( v8 )
            v9 = v5 - (_QWORD)v8;
          else
            v9 = 0LL;
          if ( v8 )
          {
            v12 = L"\\PSR";
            v8 = (char *)P + 2 * v9;
            v13 = v5 - v9;
            if ( v5 != v9 )
            {
              v14 = 2147483646LL;
              do
              {
                if ( !v14 )
                  break;
                if ( !*v12 )
                  break;
                *v8++ = *v12++;
                --v14;
                --v13;
              }
              while ( v13 );
            }
            v15 = v8 - 1;
            if ( v13 )
              v15 = v8;
            v11 = v13 == 0 ? (const char *)0x80000005LL : 0LL;
            *v15 = 0;
          }
        }
        if ( (int)v11 >= 0 )
        {
          v21[4] = this;
          v21[0] = &v20;
          v21[1] = &P;
          v21[2] = &hKey;
          v21[3] = &v23;
          StructuredSystemAppDataPath = lambda_83ab296d8a48535627923c3d7469d917_::operator()(v21, v8, v9);
          if ( StructuredSystemAppDataPath >= 0 )
          {
            *a2 = hKey;
            hKey = 0LL;
            if ( P )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
              if ( hKey )
                RegCloseKey(hKey);
            }
            return 0LL;
          }
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x5A9,
            (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            (const char *)(unsigned int)StructuredSystemAppDataPath,
            (unsigned __int64)"Package %ws %ws",
            this[3],
            P);
          goto LABEL_33;
        }
        LODWORD(v18) = v5;
        v17 = wil::details::in1diag3::Return_NtStatusMsg(
                retaddr,
                (void *)0x514,
                (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                v11,
                (int)"RtlStringCchCatW %u",
                v18);
      }
      StructuredSystemAppDataPath = v17;
    }
    else
    {
      LODWORD(v18) = v5;
      StructuredSystemAppDataPath = -2147024882;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x50C,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)0x8007000ELL,
        (unsigned __int64)"RtlAllocateHeap %u",
        v18);
    }
LABEL_33:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&P);
    goto LABEL_34;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x504,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)(unsigned int)StructuredSystemAppDataPath,
    (unsigned __int64)"GetStructuredSystemAppDataPath",
    v18);
LABEL_34:
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)StructuredSystemAppDataPath;
}

/*
 * XREFs of ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x18000C8D4
 * Callers:
 *     _lambda_d0c142565c5b64b0a890a2de91ef32b9_::operator() @ 0x18000C7EC (_lambda_d0c142565c5b64b0a890a2de91ef32b9_--operator().c)
 *     _lambda_215f247c4b8096d4fd22c6f9b81035a7_::operator() @ 0x18011BF30 (_lambda_215f247c4b8096d4fd22c6f9b81035a7_--operator().c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18000C694 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18000C880 (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000F384 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18011A694 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateSpace::GetStateFolder(StateSpace *a1, int a2, unsigned __int16 *a3, unsigned int *a4)
{
  int StateRootPath; // ebx
  _DWORD *v8; // r11
  const unsigned __int16 **v9; // r8
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v12; // r11
  int v13; // eax
  char *v15; // [rsp+28h] [rbp-30h]
  unsigned int v16; // [rsp+30h] [rbp-28h]
  unsigned int v17; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  const unsigned __int16 **v19; // [rsp+70h] [rbp+18h] BYREF

  v19 = 0LL;
  StateRootPath = StateSpace::GetStateRootPath(a1, (struct StateSpace::BucketRootPath **)&v19);
  if ( StateRootPath < 0 )
  {
    LODWORD(v15) = a2;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x1CB,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StateRootPath,
      (int)"GetStateRootPath %u",
      v15);
    return (unsigned int)StateRootPath;
  }
  else if ( (unsigned int)(a2 - 1) <= 3
         && (v8 = (_DWORD *)((char *)&StateSpace::StateBucketNamespaces + 40 * (unsigned int)(a2 - 1)), *v8 == a2)
         && v8 )
  {
    v9 = v19;
    v10 = v8[4] + *((_DWORD *)v19 + 2) + 1;
    if ( *a4 < v10 )
    {
      *a4 = v10;
      return 2147942522LL;
    }
    else
    {
      *a4 = 0;
      v11 = RtlStringCchCopyW(a3, v10, *v9);
      if ( v11 < 0 )
      {
        v16 = v10;
        LODWORD(v15) = a2;
        return wil::details::in1diag3::Return_NtStatusMsg(
                 retaddr,
                 (void *)0x1E8,
                 (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                 (const char *)(unsigned int)v11,
                 (int)"RtlStringCchCopyW %u size %u",
                 v15,
                 v16);
      }
      else
      {
        v13 = RtlStringCchCatW(a3, v10, *(char **)(v12 + 8));
        if ( v13 < 0 )
        {
          v17 = v10;
          LODWORD(v15) = a2;
          return wil::details::in1diag3::Return_NtStatusMsg(
                   retaddr,
                   (void *)0x1EC,
                   (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                   (const char *)(unsigned int)v13,
                   (int)"RtlStringCchCatW %u size %u",
                   v15,
                   v17);
        }
        else
        {
          *a4 = v10;
          return 0LL;
        }
      }
    }
  }
  else
  {
    return 1359LL;
  }
}

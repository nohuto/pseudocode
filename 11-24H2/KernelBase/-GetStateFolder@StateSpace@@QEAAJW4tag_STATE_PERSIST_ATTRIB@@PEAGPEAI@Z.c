/*
 * XREFs of ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x1800A6994
 * Callers:
 *     _lambda_edf1b288f597d11a110e12f8606a15ee_::operator() @ 0x18013E9B8 (_lambda_edf1b288f597d11a110e12f8606a15ee_--operator().c)
 *     _lambda_a7c083a7c1a6b15f3014a08f3ad0e6d3_::operator() @ 0x18014173C (_lambda_a7c083a7c1a6b15f3014a08f3ad0e6d3_--operator().c)
 * Callees:
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18007F5CC (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A6CA0 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x1800A6D10 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A7C40 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateSpace::GetStateFolder(__int64 a1, int a2, unsigned __int16 *a3, unsigned int *a4)
{
  __int64 v7; // rdi
  unsigned int StateRootPathInternal; // ebx
  _DWORD *v10; // r10
  unsigned int v11; // ebx
  int v12; // eax
  __int64 v13; // r10
  unsigned int v14; // r11d
  int v15; // eax
  char *v16; // [rsp+28h] [rbp-20h]
  char *v17; // [rsp+28h] [rbp-20h]
  unsigned int v18; // [rsp+30h] [rbp-18h]
  unsigned int v19; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v7 = a1 + 88;
  if ( *(_QWORD *)(a1 + 88)
    || (StateRootPathInternal = StateSpace::GetStateRootPathInternal(
                                  (StateSpace *)a1,
                                  1,
                                  (struct StateSpace::BucketRootPath *)(a1 + 88)),
        (StateRootPathInternal & 0x80000000) == 0) )
  {
    if ( (unsigned int)(a2 - 1) <= 3
      && (v10 = (_DWORD *)((char *)&StateSpace::StateBucketNamespaces + 40 * (unsigned int)(a2 - 1)), *v10 == a2)
      && v10 )
    {
      v11 = *(_DWORD *)(v7 + 8) + 1 + v10[4];
      if ( *a4 < v11 )
      {
        *a4 = v11;
        return 2147942522LL;
      }
      else
      {
        *a4 = 0;
        v12 = RtlStringCchCopyW(a3, v11, *(const unsigned __int16 **)v7);
        if ( v12 < 0 )
        {
          v18 = v11;
          LODWORD(v16) = a2;
          return wil::details::in1diag3::Return_NtStatusMsg(
                   retaddr,
                   (void *)0x1EB,
                   (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                   (const char *)(unsigned int)v12,
                   (unsigned __int64)"RtlStringCchCopyW %u size %u",
                   v16,
                   v18);
        }
        else
        {
          v15 = RtlStringCchCatW(a3, v14, *(const unsigned __int16 **)(v13 + 8));
          if ( v15 < 0 )
          {
            v19 = v11;
            LODWORD(v16) = a2;
            return wil::details::in1diag3::Return_NtStatusMsg(
                     retaddr,
                     (void *)0x1EF,
                     (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                     (const char *)(unsigned int)v15,
                     (unsigned __int64)"RtlStringCchCatW %u size %u",
                     v16,
                     v19);
          }
          else
          {
            *a4 = v11;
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
  else
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x63E,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)StateRootPathInternal,
      (int)"GetStateRootPathInternal",
      v16);
    LODWORD(v17) = a2;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x1CE,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)StateRootPathInternal,
      (int)"GetStateRootPath %u",
      v17);
    return StateRootPathInternal;
  }
}

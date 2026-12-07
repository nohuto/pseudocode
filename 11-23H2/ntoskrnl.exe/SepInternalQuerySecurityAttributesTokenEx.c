/*
 * XREFs of SepInternalQuerySecurityAttributesTokenEx
 * Callers:
 *     NtQueryInformationToken
 *     NtQuerySecurityAttributesToken
 *     SeQuerySecurityAttributesToken
 *     SeQuerySecurityAttributesTokenAccessInformation
 * Callees:
 *     AuthzBasepAllocateSecurityAttributesList
 *     AuthzBasepDuplicateSecurityAttributes
 *     AuthzBasepFreeSecurityAttributesList
 *     AuthzBasepQuerySecurityAttributesToken
 *     ExAcquireSpinLockShared
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     SepDetermineGlobalTableCheckNeededForQuery
 *     SepGetProcUniqueLuidAndIndexFromTokenEx
 *     SepGetSingletonEntryFromIndexNumber
 *     SepInternalFillNoAttribs
 */

__int64 __fastcall SepInternalQuerySecurityAttributesTokenEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        _OWORD *a6,
        unsigned int a7,
        _DWORD *a8)
{
  unsigned int *v8; // rdi
  unsigned int SecurityAttributesToken; // ebx
  LONG *SingletonEntryFromIndexNumber; // rax
  LONG *v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 v19; // rbp
  unsigned int *SecurityAttributesList; // rax
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v24; // eax
  bool v25; // zf
  size_t v26; // [rsp+20h] [rbp-38h]
  __int64 v27; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v28; // [rsp+68h] [rbp+10h] BYREF

  v8 = 0LL;
  v27 = 0LL;
  v28 = 0;
  if ( (*(_DWORD *)(a1 + 200) & 0x20000) == 0 && (a5 || SepDetermineGlobalTableCheckNeededForQuery(a1, a3, a4)) )
  {
    if ( (int)SepGetProcUniqueLuidAndIndexFromTokenEx(0, a1, &v28, &v27) >= 0 )
    {
      SingletonEntryFromIndexNumber = (LONG *)SepGetSingletonEntryFromIndexNumber(v28);
      v16 = SingletonEntryFromIndexNumber;
      if ( SingletonEntryFromIndexNumber )
      {
        v19 = ExAcquireSpinLockShared(SingletonEntryFromIndexNumber);
        if ( *((_QWORD *)v16 + 2) )
        {
          SecurityAttributesList = (unsigned int *)AuthzBasepAllocateSecurityAttributesList(v18, v17);
          v8 = SecurityAttributesList;
          SecurityAttributesToken = SecurityAttributesList
                                  ? AuthzBasepDuplicateSecurityAttributes(
                                      *((_QWORD *)v16 + 2),
                                      (__int64)SecurityAttributesList,
                                      0)
                                  : -1073741801;
        }
        else
        {
          SecurityAttributesToken = -1073741275;
        }
        ExReleaseSpinLockSharedFromDpcLevel(v16);
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && CurrentIrql <= 0xFu
            && (unsigned __int8)v19 <= 0xFu
            && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v24 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v19 + 1));
            v25 = (v24 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v24;
            if ( v25 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
        }
        __writecr8(v19);
        if ( SecurityAttributesToken != -1073741275 )
        {
          if ( (SecurityAttributesToken & 0x80000000) != 0 )
          {
            if ( !v8 )
            {
              return SecurityAttributesToken;
            }
          }
          else
          {
            if ( !v8 )
            {
              return SecurityAttributesToken;
            }
            LODWORD(v26) = a7;
            SecurityAttributesToken = AuthzBasepQuerySecurityAttributesToken(v8, a3, a4, a6, v26, a8);
          }
          AuthzBasepFreeSecurityAttributesList(v8);
          ExFreePoolWithTag(v8, 0);
          return SecurityAttributesToken;
        }
      }
    }
    return (unsigned int)SepInternalFillNoAttribs(a6, a7, a8);
  }
  else
  {
    LODWORD(v26) = a7;
    return (unsigned int)AuthzBasepQuerySecurityAttributesToken(*(unsigned int **)(a1 + 776), a3, a4, a6, v26, a8);
  }
}

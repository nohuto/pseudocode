/*
 * XREFs of KyRaiseException
 * Callers:
 *     KiRaiseException
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     KeContextToKframes
 *     KeVerifyContextRecord
 *     KeVerifyContextXStateCetU
 *     KiRemoveSystemWorkPriorityKick
 *     RtlGetExtendedContextLength
 *     RtlInitializeExtendedContext
 *     RtlpReadExtendedContext
 *     RtlpSanitizeContextFlags
 */

int __fastcall KyRaiseException(EXCEPTION_RECORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  char PreviousMode; // r15
  __int64 v7; // rax
  int result; // eax
  ULONG v9; // ebx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  void *v12; // rsp
  void *v13; // rsp
  __int64 v14; // rcx
  CONTEXT_CHUNK *p_XState; // rsi
  struct _KTHREAD *CurrentThread; // r14
  int v17; // r12d
  unsigned __int8 CurrentIrql; // si
  __int64 v19; // r8
  unsigned __int64 ExtendedFeatureDisableMask; // rcx
  int v21; // r14d
  __int64 v22; // r10
  unsigned __int8 v23; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  bool v26; // zf
  __int64 v27; // [rsp+20h] [rbp-10h]
  ULONG ContextFlags; // [rsp+30h] [rbp+0h] BYREF
  ULONG ContextLength; // [rsp+34h] [rbp+4h] BYREF
  PCONTEXT_EX ContextEx; // [rsp+38h] [rbp+8h] BYREF
  unsigned __int64 v31; // [rsp+40h] [rbp+10h] BYREF
  __int64 v32; // [rsp+48h] [rbp+18h]
  __int64 v33; // [rsp+50h] [rbp+20h]
  __int128 v34; // [rsp+58h] [rbp+28h] BYREF
  __int64 v35; // [rsp+68h] [rbp+38h]

  v32 = a4;
  v33 = a3;
  v4 = a2;
  ContextEx = 0LL;
  ContextFlags = 0;
  ContextLength = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !PreviousMode )
  {
    goto LABEL_11;
  }
  v7 = a2 + 48;
  if ( (unsigned __int64)(a2 + 48) >= 0x7FFFFFFF0000LL )
  {
    v7 = 0x7FFFFFFF0000LL;
  }
  ContextFlags = *(_DWORD *)v7;
  result = RtlpSanitizeContextFlags((int *)&ContextFlags, PreviousMode);
  if ( result >= 0 )
  {
    v9 = ContextFlags;
    result = RtlGetExtendedContextLength(ContextFlags, &ContextLength);
    if ( result >= 0 )
    {
      v10 = ContextLength + 15LL;
      if ( v10 <= ContextLength )
      {
        v10 = 0xFFFFFFFFFFFFFF0LL;
      }
      v11 = v10 & 0xFFFFFFFFFFFFFFF0uLL;
      v12 = alloca(v11);
      v13 = alloca(v11);
      result = RtlInitializeExtendedContext((PCONTEXT)&ContextFlags, v9, &ContextEx);
      if ( result >= 0 )
      {
        p_XState = &ContextEx[-39].XState;
        result = RtlpReadExtendedContext(v14, 1, (__int64)ContextEx, v9, v4, 0LL);
        if ( result >= 0 )
        {
          v4 = (__int64)p_XState;
LABEL_11:
          CurrentThread = KeGetCurrentThread();
          v17 = 1;
          CurrentIrql = KeGetCurrentIrql();
          if ( !CurrentIrql )
          {
            KeGetCurrentIrql();
            __writecr8(1uLL);
          }
          if ( PreviousMode )
          {
            if ( (CurrentThread->MiscFlags & 0x100000) != 0 )
            {
              v31 = 0LL;
              if ( (int)KeVerifyContextXStateCetU(CurrentThread, v4, &v31) < 0
                || (v34 = 0LL,
                    v35 = 0LL,
                    (int)KeVerifyContextRecord((__int64)CurrentThread, v4, v19, (unsigned int *)&v34, &v31) < 0) )
              {
                a1->ExceptionFlags |= 1u;
                v17 = 0;
              }
            }
          }
          ExtendedFeatureDisableMask = CurrentThread->ExtendedFeatureDisableMask;
          if ( ExtendedFeatureDisableMask
            && (*(_DWORD *)(v4 + 48) & 0x100040) == 0x100040
            && (ExtendedFeatureDisableMask & *(_QWORD *)(*(int *)(v4 + 1248) + v4 + 1232)) != 0 )
          {
            v21 = -1073741811;
          }
          else
          {
            v22 = v32;
            *(_BYTE *)(v32 + 43) = 1;
            v21 = 0;
            if ( v17 )
            {
              LOBYTE(v27) = PreviousMode;
              KeContextToKframes(v22, v33, v4, *(_DWORD *)(v4 + 48), v27);
            }
          }
          if ( !CurrentIrql )
          {
            if ( (_DWORD)KiIrqlFlags )
            {
              v23 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v23 - 2) <= 0xDu )
              {
                CurrentPrcb = KeGetCurrentPrcb();
                SchedulerAssist = CurrentPrcb->SchedulerAssist;
                v26 = (SchedulerAssist[5] & 0xFFFF0001) == 0;
                SchedulerAssist[5] &= 0xFFFF0001;
                if ( v26 )
                {
                  KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
                }
              }
            }
            __writecr8(0LL);
          }
          return v21;
        }
      }
    }
  }
  return result;
}

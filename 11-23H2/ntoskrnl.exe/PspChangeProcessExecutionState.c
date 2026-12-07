/*
 * XREFs of PspChangeProcessExecutionState
 * Callers:
 *     PspAssignProcessToJob
 *     PspExecuteJobFreezeThawCallback
 *     PspInsertThread
 *     PspRemoveProcessFromJobChain
 *     PsSwapProcessWorkingSet
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmAttachSession
 *     MmDetachSession
 *     MmGetSessionById
 *     MmGetSessionIdEx
 *     MmInSwapWorkingSet
 *     MmOutSwapWorkingSet
 *     ObfDereferenceObject
 *     PsApplyDeepFreezeOptimizations
 *     PsFreezeProcess
 *     PsRemoveDeepFreezeOptimizations
 *     PsThawMultiProcess
 */

__int64 __fastcall PspChangeProcessExecutionState(_KPROCESS *BugCheckParameter1)
{
  unsigned int v1; // r8d
  char v2; // r13
  _KPROCESS *v3; // r15
  unsigned __int32 v5; // eax
  int v6; // edi
  unsigned __int32 v7; // esi
  unsigned __int32 v8; // ecx
  char v9; // r12
  unsigned __int8 v10; // bl
  unsigned int SessionId; // eax
  _KPROCESS *SessionById; // rax
  char v13; // bl
  char v14; // di
  int v15; // eax
  int v16; // ecx
  unsigned __int32 i; // eax
  unsigned __int32 v18; // eax
  void (__fastcall **ExtensionTable)(_KPROCESS *); // rax
  signed __int32 v21; // [rsp+28h] [rbp-49h]
  signed __int32 v22; // [rsp+2Ch] [rbp-45h]
  char v23; // [rsp+30h] [rbp-41h]
  unsigned int v24; // [rsp+34h] [rbp-3Dh]
  int v25; // [rsp+38h] [rbp-39h] BYREF
  _OWORD v26[3]; // [rsp+40h] [rbp-31h] BYREF
  _OWORD v27[3]; // [rsp+70h] [rbp-1h] BYREF

  v25 = 0;
  v23 = 0;
  v1 = 0;
  v2 = 0;
  memset(v27, 0, sizeof(v27));
  v24 = 0;
  v3 = 0LL;
  memset(v26, 0, sizeof(v26));
  _m_prefetchw(BugCheckParameter1[2].IdealNode);
  v5 = *(_DWORD *)BugCheckParameter1[2].IdealNode;
  v6 = (unsigned __int8)v24 + 1;
  while ( ((unsigned __int8)v5 & (unsigned __int8)v6) == 0 )
  {
    v7 = HIBYTE(v5);
    v8 = HIWORD(v5);
    if ( HIBYTE(v5) == BYTE2(v5) )
    {
      break;
    }
    v21 = _InterlockedCompareExchange(
            (volatile signed __int32 *)BugCheckParameter1[2].IdealNode,
            (unsigned __int16)v6 | v5,
            v5);
    if ( v21 == v5 )
    {
LABEL_7:
      v9 = 0;
      v10 = v8 ^ v7;
      if ( !v2 )
      {
        KiStackAttachProcess(BugCheckParameter1, 0, (__int64)v27);
        SessionId = MmGetSessionIdEx((__int64)BugCheckParameter1);
        if ( SessionId != -1 )
        {
          SessionById = (_KPROCESS *)MmGetSessionById(SessionId);
          v3 = SessionById;
          if ( SessionById )
          {
            if ( (int)MmAttachSession(SessionById, (__int64)v26) < 0 )
            {
              ObfDereferenceObject(v3);
              v3 = 0LL;
            }
          }
        }
        v2 = v6;
      }
      if ( (v10 & 2) != 0 )
      {
        if ( (v7 & 2) != 0 )
        {
          v9 = v6;
        }
        else
        {
          MmInSwapWorkingSet(BugCheckParameter1);
        }
      }
      if ( (v10 & 4) != 0 && (v7 & 4) == 0 )
      {
        v25 = v6;
        PsRemoveDeepFreezeOptimizations((__int64)BugCheckParameter1, (unsigned int *)&v25);
      }
      if ( (v10 & (unsigned __int8)v6) != 0 )
      {
        v23 = v6;
        if ( ((unsigned __int8)v7 & (unsigned __int8)v6) != 0 )
        {
          PsFreezeProcess((__int64)BugCheckParameter1, v6);
        }
        else
        {
          PsThawMultiProcess((__int64)BugCheckParameter1, v6, v6);
        }
      }
      if ( ((unsigned __int8)v7 & v10 & 4) != 0 )
      {
        v25 = v6;
        PsApplyDeepFreezeOptimizations((__int64)BugCheckParameter1, (unsigned int *)&v25);
      }
      v13 = v7;
      v14 = v7;
      if ( v9 )
      {
        v15 = MmOutSwapWorkingSet(BugCheckParameter1, PspOutSwapSharedPages != 0);
        if ( v15 < 0 )
        {
          v16 = v24;
          if ( v15 == -1073741671 )
          {
            v16 = -1073741671;
          }
          v13 = v7 & 0xFD;
          v24 = v16;
        }
      }
      _m_prefetchw(BugCheckParameter1[2].IdealNode);
      for ( i = *(_DWORD *)BugCheckParameter1[2].IdealNode; ; i = v21 )
      {
        v22 = i;
        v18 = HIBYTE(i);
        LOBYTE(v7) = v18;
        if ( (_BYTE)v18 != v14 && (_BYTE)v18 != v13 )
        {
          LOBYTE(v8) = v13;
          v6 = 1;
          goto LABEL_7;
        }
        BYTE2(v21) = v13;
        LOWORD(v21) = v21 & 0xFFFE;
        HIBYTE(v21) = v13;
        v21 = _InterlockedCompareExchange((volatile signed __int32 *)BugCheckParameter1[2].IdealNode, v21, v22);
        if ( v21 == v22 )
        {
          break;
        }
      }
      if ( v2 )
      {
        if ( v3 )
        {
          MmDetachSession((__int64)v3, (__int64 *)v26);
          ObfDereferenceObject(v3);
        }
        KiUnstackDetachProcess((__int64 *)v27, 0);
      }
      if ( v23 )
      {
        ExtensionTable = (void (__fastcall **)(_KPROCESS *))ExGetExtensionTable((_EX_RUNDOWN_REF *)PspMmcssExtensionHost);
        if ( ExtensionTable )
        {
          (*ExtensionTable)(BugCheckParameter1);
          ExReleaseExtensionTable((_EX_RUNDOWN_REF *)PspMmcssExtensionHost);
        }
      }
      return v24;
    }
    v5 = v21;
  }
  return v1;
}

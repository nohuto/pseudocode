/*
 * XREFs of ?ivHandlePTPInertiaPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0ApiSetEditionCrit@@QEAA@H@Z
 *     ??1ApiSetEditionCrit@@QEAA@XZ
 *     ?ProcessPTPInertiaActions@CHidInput@@QEAA_NPEAX_K@Z
 *     ?UnLockExclusive@CInpPushLock@@QEAAXXZ
 *     FindRimDevByName
 *     IsRimObjectUnregistered
 *     RIMLockExclusive
 */

__int64 __fastcall CBaseInput::ivHandlePTPInertiaPacket(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  void *v6; // rbx
  const UNICODE_STRING *RimDevByName; // rax
  CInpPushLock *v8; // rcx
  const UNICODE_STRING *v9; // rsi
  __int64 v10; // rcx
  PWCH Buffer; // rax
  __int64 v12; // rax
  char v14; // [rsp+48h] [rbp+10h] BYREF

  v4 = 1;
  *(_QWORD *)(a2 + 8) = a2 + (*(_QWORD *)(a2 + 8) & 0xFFFFFFFFFFFFFFFEuLL);
  ApiSetEditionCrit::ApiSetEditionCrit((ApiSetEditionCrit *)&v14, 1);
  RIMLockExclusive((PULONG_PTR)(a3 + 104));
  v6 = 0LL;
  if ( IsRimObjectUnregistered(a3) )
  {
    CInpPushLock::UnLockExclusive((CInpPushLock *)(a3 + 104));
    v4 = 2;
  }
  else
  {
    RimDevByName = FindRimDevByName((PCUNICODE_STRING)a2, a3);
    v8 = (CInpPushLock *)(a3 + 104);
    v9 = RimDevByName;
    CInpPushLock::UnLockExclusive(v8);
    if ( v9 )
    {
      Buffer = v9[29].Buffer;
      if ( Buffer && *((_DWORD *)Buffer + 6) == 7 )
      {
        if ( *(_QWORD *)&v9[2].Length != -72LL )
        {
          v6 = *(void **)(*(_QWORD *)&v9[2].Length + 72LL);
        }
        v12 = SGDGetUserSessionState(v10);
        CHidInput::ProcessPTPInertiaActions(*(CHidInput **)(v12 + 16840), v6, *(_QWORD *)(a2 + 16));
      }
    }
    else
    {
      v4 = 0;
    }
  }
  ApiSetEditionCrit::~ApiSetEditionCrit((ApiSetEditionCrit *)&v14);
  return v4;
}

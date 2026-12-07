/*
 * XREFs of ?IsActivePpi@CRotationMgr@@SA_NPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     NtUserSetDisplayAutoRotationPreferences
 * Callees:
 *     ??0PUSHLOCKEX@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     ??1PUSHLOCKEX@@QEAA@XZ
 */

bool __fastcall CRotationMgr::IsActivePpi(struct tagPROCESSINFO *a1)
{
  bool v2; // bl
  unsigned __int64 *v4; // [rsp+38h] [rbp+10h] BYREF

  PUSHLOCKEX::PUSHLOCKEX((PUSHLOCKEX *)&v4, gRotationProcessLock);
  v2 = 0;
  if ( grpdeskRitInput )
  {
    v2 = *(_QWORD *)(grpdeskRitInput + 256LL) == (_QWORD)a1;
  }
  PUSHLOCKEX::~PUSHLOCKEX(&v4);
  return v2;
}

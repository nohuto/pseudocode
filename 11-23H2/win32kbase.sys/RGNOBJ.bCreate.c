/*
 * XREFs of ?bCreate@RGNOBJ@@QEAAHAEAVEPATHOBJ@@PEAVEXFORMOBJ@@@Z
 * Callers:
 *     GreExtCreateRegion
 * Callees:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bOutline@RGNOBJ@@QEAAHAEAVEPATHOBJ@@PEAVEXFORMOBJ@@@Z
 *     ?vCopy@RGNOBJ@@QEAAXAEAV1@@Z
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vPushThreadGuardedObject@RGNMEMOBJ@@QEAAXXZ
 *     EngSetLastError
 */

__int64 __fastcall RGNOBJ::bCreate(RGNOBJ *this, struct EPATHOBJ *a2, struct EXFORMOBJ *a3)
{
  __int64 v3; // rax
  unsigned int v6; // ebx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)this;
  v6 = 0;
  v9 = 0LL;
  RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v9, *(unsigned int *)(v3 + 48));
  RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&v9);
  if ( v9 )
  {
    RGNOBJ::vCopy((RGNOBJ *)&v9, this);
    v6 = RGNOBJ::bOutline((RGNOBJ *)&v9, a2, a3);
  }
  else
  {
    EngSetLastError(8u);
  }
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v9);
  return v6;
}

/*
 * XREFs of ?iCombine@RGNOBJAPI@@QEAAJAEAVRGNOBJ@@0J@Z
 * Callers:
 *     GreCombineRgn
 * Callees:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bSwap@RGNOBJAPI@@QEAAHPEAVRGNOBJ@@@Z
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     ?vCopy@RGNOBJ@@QEAAXAEAV1@@Z
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vPushThreadGuardedObject@RGNMEMOBJ@@QEAAXXZ
 */

__int64 __fastcall RGNOBJAPI::iCombine(RGNOBJAPI *this, struct RGNOBJ *a2, struct RGNOBJ *a3, int a4)
{
  SIZE_T v8; // rdx
  unsigned int v9; // ebx
  __int64 v10; // r8
  __int128 *v12; // [rsp+30h] [rbp+8h] BYREF

  v8 = *(unsigned int *)(*(_QWORD *)this + 48LL);
  v12 = 0LL;
  RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v12, v8);
  RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&v12);
  if ( !v12
    || (RGNOBJ::vCopy((RGNOBJ *)&v12, this), (v9 = RGNOBJ::iCombine((RGNOBJ *)&v12, a2, a3, a4)) == 0)
    || !(unsigned int)RGNOBJAPI::bSwap((struct OBJECT **)this, &v12, v10) )
  {
    v9 = 0;
  }
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v12);
  return v9;
}

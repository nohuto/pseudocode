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
  __int128 *v11; // [rsp+30h] [rbp+8h] BYREF

  v8 = *(unsigned int *)(*(_QWORD *)this + 48LL);
  v11 = 0LL;
  RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v11, v8);
  RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&v11);
  if ( !v11
    || (RGNOBJ::vCopy((RGNOBJ *)&v11, this), (v9 = RGNOBJ::iCombine((RGNOBJ *)&v11, a2, a3, a4)) == 0)
    || !(unsigned int)RGNOBJAPI::bSwap((struct OBJECT **)this, &v11) )
  {
    v9 = 0;
  }
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v11);
  return v9;
}

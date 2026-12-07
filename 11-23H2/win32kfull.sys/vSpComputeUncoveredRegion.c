/*
 * XREFs of ?vSpComputeUncoveredRegion@@YAXPEAU_SPRITESTATE@@H@Z
 * Callers:
 *     ?InternalSpritesCollision@@YAHPEAUHDEV__@@PEAUHWND__@@PEAUHRGN__@@@Z
 *     ?vSpComputeSpriteRanges@@YAXPEAU_SPRITESTATE@@@Z
 * Callees:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?vComputeUncoveredSpriteRegion@RGNOBJ@@QEAAXAEAVPDEVOBJ@@@Z
 *     ?vStamp@REGION@@QEAAXXZ
 */

void __fastcall vSpComputeUncoveredRegion(struct _SPRITESTATE *a1, int a2)
{
  __int64 v4; // rdi
  unsigned __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // r9
  __int64 v8; // [rsp+20h] [rbp-10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+20h] BYREF
  __int64 v10; // [rsp+60h] [rbp+30h] BYREF
  __int64 v11; // [rsp+68h] [rbp+38h] BYREF

  v4 = *((_QWORD *)a1 + 87);
  v5 = *((_QWORD *)a1 + 18) - *((_QWORD *)a1 + 17) + 16LL;
  if ( *(unsigned int *)(v4 + 24) < v5 )
  {
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v9, (unsigned int)v5);
    if ( !v9 )
    {
      return;
    }
    v10 = v4;
    RGNOBJ::vDeleteRGNOBJ((__int64)&v10);
    v4 = v9;
    *((_QWORD *)a1 + 87) = v9;
  }
  v9 = *(_QWORD *)a1;
  v11 = v4;
  RGNOBJ::vComputeUncoveredSpriteRegion((RGNOBJ *)&v11, (struct PDEVOBJ *)&v9);
  RGNOBJ::vTighten((__int64)&v11);
  if ( *((_QWORD *)a1 + 129) && a2 == 1 )
  {
    v8 = *((_QWORD *)a1 + 129);
    v10 = *((_QWORD *)a1 + 88);
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v9);
    RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v9);
    if ( v9 )
    {
      RGNOBJ::vSet((__int64)&v10, (__int64)a1 + 40);
      LOBYTE(v6) = 4;
      if ( !(unsigned int)RGNOBJ::bMerge((__int64)&v9, (__int64)&v10, (__int64)&v8, v6) )
      {
        RGNOBJ::vSet((__int64)&v9);
      }
      LOBYTE(v7) = 14;
      if ( !(unsigned int)RGNOBJ::bMerge((__int64)&v10, (__int64)&v11, (__int64)&v9, v7) )
      {
        RGNOBJ::vSet((__int64)&v10);
      }
      *((_QWORD *)a1 + 87) = v10;
      *((_QWORD *)a1 + 88) = v11;
    }
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v9);
  }
  REGION::vStamp(*((REGION **)a1 + 87));
}

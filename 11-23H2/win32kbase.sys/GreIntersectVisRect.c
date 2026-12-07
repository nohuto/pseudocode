/*
 * XREFs of GreIntersectVisRect
 * Callers:
 *     ?bDynamicIntersectVisRect@@YAHPEAVSURFACE@@UtagSIZE@@@Z
 * Callees:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0RGNMEMOBJTMP@@QEAA@K@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1DCOBJA@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?AcquireDcVisRgnExclusive@DC@@QEAA@XZ
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?vCopy@RGNOBJ@@QEAAXAEAV1@@Z
 *     ?vReleaseRao@DC@@QEAAXXZ
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vStamp@REGION@@QEAAXXZ
 *     EngSetLastError
 */

__int64 __fastcall GreIntersectVisRect(struct HOBJ__ *a1, LONG a2, LONG a3, LONG a4, LONG a5)
{
  unsigned int v5; // r15d
  __int64 v10; // [rsp+28h] [rbp-E0h] BYREF
  REGION *v11; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v12; // [rsp+38h] [rbp-D0h] BYREF
  struct _RECTL v13; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B8h] BYREF
  char v15; // [rsp+58h] [rbp-B0h]
  DC *v16[8]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v17[128]; // [rsp+A8h] [rbp-60h] BYREF

  v5 = 0;
  if ( a2 >= a4 || a3 >= a5 || a2 < -134217728 || a4 > 0x7FFFFFF || a3 < -134217728 || a5 > 0x7FFFFFF )
  {
    return 0LL;
  }
  DCOBJA::DCOBJA((DCOBJA *)v16, a1);
  if ( v16[0] )
  {
    v10 = *((_QWORD *)v16[0] + 6);
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v17, (struct PDEVOBJ *)&v10);
    DC::AcquireDcVisRgnExclusive(v16[0], (__int64)&v14);
    if ( (v17[24] & 1) != 0 )
    {
      v13.left = a2;
      v13.top = a3;
      v13.right = a4;
      v11 = (REGION *)*((_QWORD *)v16[0] + 142);
      v13.bottom = a5;
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v10);
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v12, *((unsigned int *)v11 + 12));
      if ( v10 && v12 )
      {
        RGNOBJ::vSet((RGNOBJ *)&v10, &v13);
        RGNOBJ::vCopy((RGNOBJ *)&v12, (struct RGNOBJ *)&v11);
        if ( (unsigned int)RGNOBJ::iCombine((RGNOBJ *)&v11, (struct RGNOBJ *)&v10, (struct RGNOBJ *)&v12, 1) )
        {
          *((_QWORD *)v16[0] + 142) = v11;
          REGION::vStamp(v11);
          DC::vReleaseRao(v16[0]);
          v5 = 1;
        }
      }
      else
      {
        EngSetLastError(8u);
      }
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v12);
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v10);
    }
    if ( v15 )
    {
      CPushLock::ReleaseLock((CPushLock *)(v14 + 1112));
    }
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v17);
  }
  DCOBJA::~DCOBJA((HDC **)v16);
  return v5;
}

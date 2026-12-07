/*
 * XREFs of GreCreatePolyPolygonRgnInternal
 * Callers:
 *     NtGdiPolyPolyDraw
 * Callees:
 *     ??0EXFORMOBJ@@QEAA@KK@Z
 *     ??0PATHMEMOBJ@@QEAA@XZ
 *     ?hrgnAssociate@RGNOBJ@@QEAAPEAUHRGN__@@XZ
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     ?vDeleteREGION@REGION@@QEAAXXZ
 *     ?vUnlock@EPATHOBJ@@QEAAXXZ
 *     bPolyPolygon
 *     PopThreadGuardedObject
 */

struct HOBJ__ *__fastcall GreCreatePolyPolygonRgnInternal(struct _POINTL *a1, int *a2, unsigned int a3, int a4, int a5)
{
  struct HOBJ__ *v5; // rbx
  char v6; // di
  PVOID Entry[2]; // [rsp+38h] [rbp-51h] BYREF
  _BYTE v12[8]; // [rsp+48h] [rbp-41h] BYREF
  __int64 v13; // [rsp+50h] [rbp-39h]
  _QWORD v14[4]; // [rsp+98h] [rbp+Fh] BYREF
  int v15; // [rsp+B8h] [rbp+2Fh]

  v5 = 0LL;
  v6 = a4;
  if ( (unsigned int)(a4 - 1) <= 1 )
  {
    PATHMEMOBJ::PATHMEMOBJ((PATHMEMOBJ *)v12);
    if ( v13 )
    {
      EXFORMOBJ::EXFORMOBJ((EXFORMOBJ *)Entry, 1LL, 8);
      if ( (unsigned int)bPolyPolygon((EPATHOBJ *)v12, (struct EXFORMOBJ *)Entry, a1, a2, a3, a5) )
      {
        Entry[0] = 0LL;
        RGNMEMOBJ::vCreate((RGNMEMOBJ *)Entry, (struct EPATHOBJ *)v12, v6, 0LL);
        if ( Entry[0] )
        {
          v5 = RGNOBJ::hrgnAssociate(Entry);
          if ( !v5 )
          {
            REGION::vDeleteREGION((unsigned __int64)Entry[0]);
          }
        }
      }
    }
    EPATHOBJ::vUnlock((EPATHOBJ *)v12);
    if ( v15 )
    {
      PopThreadGuardedObject(v14);
    }
  }
  return v5;
}

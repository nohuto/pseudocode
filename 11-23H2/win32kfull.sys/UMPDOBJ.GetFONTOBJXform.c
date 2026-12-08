/*
 * XREFs of ?GetFONTOBJXform@UMPDOBJ@@QEAAPEAU_XFORMOBJ@@PEAU_FONTOBJ@@@Z
 * Callers:
 *     NtGdiFONTOBJ_pxoGetXform
 * Callees:
 *     ??$GetDDIOBJ@U_FONTOBJ@@@UMPDOBJ@@QEAAPEAU_FONTOBJ@@PEAU1@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?ThunkDDIOBJ@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAXKPEAX@Z
 *     ?UMPDAcquireRFONTSem@@YAXAEAVRFONTOBJ@@PEAVUMPDOBJ@@KKPEBH@Z
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 *     Feature_4091176248__private_IsEnabledDeviceUsage
 */

struct _XFORMOBJ *__fastcall UMPDOBJ::GetFONTOBJXform(UMPDOBJ *this, struct _FONTOBJ *a2)
{
  struct _XFORMOBJ *result; // rax
  struct _XFORMOBJ *v4; // rsi
  struct _XFORMOBJ *v5; // rbx
  int IsEnabledDeviceUsage; // eax
  struct _DDIOBJMAP *v7; // rdx
  int v8; // eax
  int v9; // [rsp+58h] [rbp+10h] BYREF
  struct _XFORMOBJ *v10; // [rsp+60h] [rbp+18h] BYREF
  void *v11; // [rsp+68h] [rbp+20h] BYREF

  result = (struct _XFORMOBJ *)UMPDOBJ::GetDDIOBJ<_FONTOBJ>((__int64)this, (__int64)a2);
  v4 = result;
  if ( result )
  {
    v5 = (struct _XFORMOBJ *)*((_QWORD *)this + 37);
    if ( !v5 )
    {
      v10 = result;
      UMPDAcquireRFONTSem((struct RFONTOBJ *)&v10, this, 0, 0, 0LL);
      v11 = &v4[56];
      if ( v4 == (struct _XFORMOBJ *)-224LL
        || ((IsEnabledDeviceUsage = Feature_4091176248__private_IsEnabledDeviceUsage(),
             v7 = (UMPDOBJ *)((char *)this + 288),
             IsEnabledDeviceUsage)
          ? (v9 = 0, v8 = UMPDOBJ::ThunkDDIOBJ(this, v7, (const void **)&v11, 4u, &v9))
          : (v8 = UMPDOBJ::ThunkDDIOBJ(this, v7, (const void **)&v11, 4u, 0LL)),
            !v8) )
      {
        v5 = 0LL;
      }
      else
      {
        v5 = (struct _XFORMOBJ *)v11;
      }
      UMPDReleaseRFONTSem((struct RFONTOBJ *)&v10, this, 0LL, 0LL, 0LL);
      v10 = 0LL;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v10);
    }
    return v5;
  }
  return result;
}

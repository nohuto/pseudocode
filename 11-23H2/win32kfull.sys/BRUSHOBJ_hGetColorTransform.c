/*
 * XREFs of BRUSHOBJ_hGetColorTransform
 * Callers:
 *     NtGdiBRUSHOBJ_hGetColorTransform
 *     NtGdiXLATEOBJ_hGetColorTransform
 * Callees:
 *     ??0COLORTRANSFORMOBJ@@QEAA@PEAX@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 */

HANDLE __stdcall BRUSHOBJ_hGetColorTransform(BRUSHOBJ *pbo)
{
  __int64 v1; // rdx
  void *v2; // rbx
  _BYTE v4[32]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h]

  if ( pbo )
  {
    if ( (pbo[3].iSolidColor & 2) != 0 )
    {
      v1 = *(_QWORD *)&pbo[2].flColorType;
      if ( v1 )
      {
        COLORTRANSFORMOBJ::COLORTRANSFORMOBJ((COLORTRANSFORMOBJ *)v4, v1);
        if ( v5 )
        {
          v2 = *(void **)(v5 + 24);
          DEC_SHARE_REF_CNT();
          UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v4);
          return v2;
        }
        UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v4);
      }
    }
  }
  return 0LL;
}

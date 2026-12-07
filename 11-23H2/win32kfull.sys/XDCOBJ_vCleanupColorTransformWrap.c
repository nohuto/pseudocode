/*
 * XREFs of XDCOBJ_vCleanupColorTransformWrap
 * Callers:
 *     <none>
 * Callees:
 *     ??0COLORTRANSFORMOBJ@@QEAA@PEAX@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?bDelete@COLORTRANSFORMOBJ@@QEAAHAEAVXDCOBJ@@@Z
 */

__int64 __fastcall XDCOBJ_vCleanupColorTransformWrap(struct XDCOBJ *a1)
{
  __int64 result; // rax
  __int64 *v3; // rbx
  __int64 v4; // rcx
  __int64 *v5; // rsi
  _BYTE v6[32]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]

  result = *(_QWORD *)a1;
  v3 = *(__int64 **)(*(_QWORD *)a1 + 2080LL);
  while ( v3 )
  {
    COLORTRANSFORMOBJ::COLORTRANSFORMOBJ((COLORTRANSFORMOBJ *)v6, *v3);
    v4 = v7;
    v5 = v3;
    if ( v7 )
    {
      COLORTRANSFORMOBJ::bDelete((COLORTRANSFORMOBJ *)v6, a1);
      v4 = v7;
    }
    v3 = *(__int64 **)(*(_QWORD *)a1 + 2080LL);
    if ( v3 == v5 )
    {
      v3 = (__int64 *)v3[1];
      *(_QWORD *)(*(_QWORD *)a1 + 2080LL) = v3;
      v4 = v7;
    }
    if ( v4 )
    {
      DEC_SHARE_REF_CNT();
    }
    result = UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v6);
  }
  return result;
}

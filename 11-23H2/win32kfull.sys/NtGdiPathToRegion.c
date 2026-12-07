/*
 * XREFs of NtGdiPathToRegion
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0XEPATHOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     ?bInactive@DC@@QEBAHXZ
 *     ?hrgnAssociate@RGNOBJ@@QEAAPEAUHRGN__@@XZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

struct HOBJ__ *__fastcall NtGdiPathToRegion(__int64 a1)
{
  ULONG v1; // ecx
  DC *v3; // rcx
  __int64 v4; // r8
  struct HOBJ__ *v5; // rbx
  DC *v6; // rcx
  DC *v7[4]; // [rsp+20h] [rbp-69h] BYREF
  _BYTE v8[32]; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v9[8]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v10; // [rsp+68h] [rbp-21h]
  struct OBJECT *v11; // [rsp+F8h] [rbp+6Fh] BYREF

  DCOBJ::DCOBJ((DCOBJ *)v7, a1);
  if ( !v7[0] )
  {
    v1 = 87;
LABEL_3:
    EngSetLastError(v1);
LABEL_4:
    DCOBJ::~DCOBJ((DCOBJ *)v7);
    return 0LL;
  }
  if ( !(unsigned int)DC::bInactive(v7[0]) )
  {
    v1 = 1003;
    goto LABEL_3;
  }
  XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v9, (struct XDCOBJ *)v7);
  if ( !v10 )
  {
    EngSetLastError(8u);
    v3 = v7[0];
    *((_DWORD *)v7[0] + 62) &= ~1u;
    DC::hpath((__int64)v3, 0LL);
    XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v9);
    goto LABEL_4;
  }
  v4 = *(unsigned __int8 *)(*((_QWORD *)v7[0] + 122) + 214LL);
  v11 = 0LL;
  RGNMEMOBJ::vCreate((__int64)&v11, (__int64)v9, v4, 0LL);
  if ( v11 )
  {
    v5 = RGNOBJ::hrgnAssociate(&v11);
    if ( !v5 )
    {
      RGNOBJ::vDeleteRGNOBJ((__int64)&v11);
    }
  }
  else
  {
    v5 = 0LL;
  }
  v6 = v7[0];
  *((_DWORD *)v7[0] + 62) &= ~1u;
  DC::hpath((__int64)v6, 0LL);
  XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v9);
  if ( v7[0] )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v7);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v8);
  return v5;
}

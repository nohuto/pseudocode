/*
 * XREFs of GreGetDIBColorTable
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vFill_rgbquads@XEPALOBJ@@QEAAXPEAUtagRGBQUAD@@KK@Z
 *     ?vLockIgnoreAttributes@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 */

__int64 __fastcall GreGetDIBColorTable(__int64 a1, unsigned int a2, int a3, struct tagRGBQUAD *a4)
{
  unsigned int v5; // edi
  DC *v9; // rcx
  __int64 UserAttr; // rax
  struct SURFACE *v11; // rcx
  unsigned int v12; // edi
  ULONG v14; // ecx
  DC *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rbx
  DC *v18; // [rsp+20h] [rbp-99h] BYREF
  int v19; // [rsp+28h] [rbp-91h]
  __int64 v20; // [rsp+30h] [rbp-89h]
  unsigned int v21; // [rsp+38h] [rbp-81h]
  _OWORD v22[2]; // [rsp+40h] [rbp-79h] BYREF
  __int64 v23; // [rsp+60h] [rbp-59h] BYREF
  __int128 v24; // [rsp+70h] [rbp-49h] BYREF
  __int64 v25; // [rsp+80h] [rbp-39h]
  int v26; // [rsp+88h] [rbp-31h]
  _QWORD v27[4]; // [rsp+90h] [rbp-29h] BYREF
  _OWORD v28[2]; // [rsp+B0h] [rbp-9h] BYREF
  __int16 v29; // [rsp+D0h] [rbp+17h]
  __int64 v30; // [rsp+D8h] [rbp+1Fh]
  __int64 v31; // [rsp+E0h] [rbp+27h]
  __int64 v32; // [rsp+E8h] [rbp+2Fh]
  int v33; // [rsp+138h] [rbp+7Fh] BYREF

  v5 = 0;
  XDCOBJ::XDCOBJ((XDCOBJ *)&v18);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v22);
  XDCOBJ::vLockIgnoreAttributes((XDCOBJ *)&v18, a1);
  v9 = v18;
  if ( v18 )
  {
    if ( (*((_DWORD *)v18 + 11) & 2) == 0 )
    {
      if ( !v21 )
      {
        UserAttr = XDCOBJ::GetUserAttr((__int64)&v18);
        if ( UserAttr && !(unsigned int)DC::SaveAttributes((__int64)v18, UserAttr) )
        {
          v9 = 0LL;
          _InterlockedDecrement((volatile signed __int32 *)v18 + 3);
          v18 = 0LL;
          goto LABEL_11;
        }
        v9 = v18;
      }
      *((_DWORD *)v9 + 11) |= 2u;
      v9 = v18;
      v19 = 1;
    }
    if ( (*((_DWORD *)v9 + 130) & 4) != 0 )
    {
      DC::vMarkTransformDirty(v9);
      v9 = v18;
    }
  }
LABEL_11:
  if ( !a4 )
  {
    v14 = 87;
    goto LABEL_32;
  }
  if ( !v9 )
  {
    v14 = 6;
LABEL_32:
    EngSetLastError(v14);
    goto LABEL_33;
  }
  XDCOBJ::XDCOBJ((XDCOBJ *)v27);
  UnexpectedThreadTerminationHandler<DLODCOBJ>::UnexpectedThreadTerminationHandler<DLODCOBJ>(v28);
  v29 = 256;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0;
  v27[0] = 0LL;
  v32 = 0LL;
  v31 = 0LL;
  v30 = 0LL;
  DEVLOCKOBJ::vLockNoDrawing((__int64)&v24, (__int64)&v18);
  v11 = (struct SURFACE *)*((_QWORD *)v18 + 62);
  if ( !v11 )
  {
    v11 = SURFACE::pdibDefault;
  }
  if ( (!*((_WORD *)v11 + 50) && *((_QWORD *)v11 + 24) || *((_QWORD *)v11 + 16))
    && (unsigned int)(*((_DWORD *)v11 + 24) - 1) <= 2 )
  {
    v23 = *((_QWORD *)v11 + 16);
    v12 = *(_DWORD *)(v23 + 28);
    if ( a2 >= v12 )
    {
      DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)&v24);
      if ( v27[0] )
      {
        DLODCOBJ::vUnlock((DLODCOBJ *)v27);
      }
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v28);
      DCOBJ::~DCOBJ((DCOBJ *)&v18);
      return 0LL;
    }
    if ( a2 + a3 <= v12 )
    {
      v12 = a2 + a3;
    }
    v5 = v12 - a2;
    XEPALOBJ::vFill_rgbquads((XEPALOBJ *)&v23, a4, a2, v5);
  }
  else
  {
    EngSetLastError(6u);
  }
  DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)&v24);
  if ( v27[0] )
  {
    DLODCOBJ::vUnlock((DLODCOBJ *)v27);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v28);
LABEL_33:
  v15 = v18;
  if ( v18 )
  {
    if ( v19 && (*((_DWORD *)v18 + 11) & 2) != 0 )
    {
      if ( !v21 )
      {
        v16 = XDCOBJ::GetUserAttr((__int64)&v18);
        v15 = v18;
        if ( v16 )
        {
          DC::RestoreAttributes((__int64)v18, v16);
          v15 = v18;
        }
      }
      *((_DWORD *)v15 + 11) &= ~2u;
      v15 = v18;
      v19 = 0;
    }
    v33 = 0;
    v17 = *(_QWORD *)v15;
    if ( IsGlobalsOptimizationFeatureEnabled() )
    {
      HmgDecrementExclusiveReferenceCountExFastOpt(v20, (__int64)v18, v21, (__int64)&v33);
    }
    else
    {
      HmgDecrementExclusiveReferenceCountEx((__int64)v18, v21, (__int64)&v33);
    }
    if ( v33 )
    {
      GrepDeleteDC(v17, 0x2000000LL);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v22);
  return v5;
}

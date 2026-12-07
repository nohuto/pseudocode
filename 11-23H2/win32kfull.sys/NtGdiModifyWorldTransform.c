/*
 * XREFs of NtGdiModifyWorldTransform
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?bMultToWorld@EXFORMOBJ@@QEAAHPEAVMATRIX@@K@Z
 *     ?bWorldMatrixInRange@@YAHPEAVMATRIX@@@Z
 *     ?bWorldXformIdentity@@YAHPEBU_XFORML@@@Z
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     __security_check_cookie
 *     memcmp
 */

__int64 __fastcall NtGdiModifyWorldTransform(__int64 a1, __int64 a2, int a3)
{
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // r8
  DC *v9; // rax
  __int64 *ThreadWin32Thread; // rax
  Gre::Base *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rdx
  DC *v15; // rbx
  int v16; // ebx
  __int64 UserAttr; // rax
  unsigned int v18; // eax
  struct Gre::Base::SESSION_GLOBALS *v19; // rsi
  DC *v20; // rax
  __int64 v21; // rcx
  DC *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rbx
  _DWORD v28[4]; // [rsp+20h] [rbp-69h] BYREF
  DC *v29; // [rsp+30h] [rbp-59h] BYREF
  int v30; // [rsp+38h] [rbp-51h]
  __int64 v31; // [rsp+40h] [rbp-49h]
  unsigned int v32; // [rsp+48h] [rbp-41h]
  _OWORD v33[2]; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v34[2]; // [rsp+70h] [rbp-19h] BYREF
  __int128 Buf1; // [rsp+80h] [rbp-9h] BYREF
  __int128 v36; // [rsp+90h] [rbp+7h]
  int v37; // [rsp+A0h] [rbp+17h]
  struct _XFORML v38; // [rsp+A8h] [rbp+1Fh] BYREF

  v6 = 0;
  XDCOBJ::XDCOBJ((XDCOBJ *)&v29);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v33);
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    LOBYTE(v8) = 1;
    v9 = (DC *)HmgLockExFastOpt(v31, a1, v8, v32);
  }
  else
  {
    LOBYTE(v7) = 1;
    v9 = (DC *)HmgLockEx(a1, v7, v32);
  }
  v29 = v9;
  if ( v9 )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( ThreadWin32Thread && (v12 = *ThreadWin32Thread) != 0 && (v13 = *(_QWORD *)(v12 + 40), v13 != v12 + 40) )
    {
      v14 = v13 - 40;
    }
    else
    {
      v14 = 0LL;
    }
    v15 = v29;
    if ( *((_WORD *)v29 + 6) == 1 )
    {
      *((_QWORD *)v29 + 271) = v14;
      *((_DWORD *)v29 + 544) = 0xFFFF;
      v15 = v29;
    }
    else if ( *((_QWORD *)v29 + 271) != v14 )
    {
      XDCOBJ::LogUmpdCallbackStatus((__int64)&v29, v14);
      _InterlockedDecrement((volatile signed __int32 *)v29 + 3);
      v15 = 0LL;
      v29 = 0LL;
      goto LABEL_61;
    }
    if ( v32 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)v15 + 6) + 40LL) & 0x8000) == 0 )
      {
LABEL_16:
        _InterlockedDecrement((volatile signed __int32 *)v15 + 3);
        v15 = 0LL;
        v29 = 0LL;
        goto LABEL_61;
      }
      v16 = *((_DWORD *)v15 + 528);
      if ( v16 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
      {
        v15 = v29;
        goto LABEL_16;
      }
    }
    else
    {
      if ( !*((_DWORD *)v15 + 528) )
      {
        goto LABEL_25;
      }
      *((_DWORD *)v15 + 528) = 0;
    }
  }
  else if ( (unsigned __int8)PsIsWin32KFilterAuditEnabled() || (unsigned __int8)PsIsWin32KFilterEnabled() )
  {
    PsGetWin32KFilterSet(v11);
  }
  v15 = v29;
LABEL_25:
  if ( !v15 )
  {
    goto LABEL_74;
  }
  if ( (*((_DWORD *)v15 + 11) & 2) == 0 )
  {
    if ( !v32 )
    {
      UserAttr = XDCOBJ::GetUserAttr((__int64)&v29);
      if ( UserAttr && !(unsigned int)DC::SaveAttributes((__int64)v29, UserAttr) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v29 + 3);
        v15 = 0LL;
        v29 = 0LL;
        goto LABEL_61;
      }
      v15 = v29;
    }
    *((_DWORD *)v15 + 11) |= 2u;
    v15 = v29;
    v30 = 1;
  }
  if ( (*((_DWORD *)v15 + 130) & 4) != 0 )
  {
    DC::vMarkTransformDirty(v15);
    v15 = v29;
  }
  if ( v15 )
  {
    memset(&v38, 0, sizeof(v38));
    if ( a2 )
    {
      v18 = ProbeAndConvertXFORM(a2, (__int64)&v38);
      v15 = v29;
      v6 = v18;
    }
    else
    {
      LOBYTE(v6) = a3 == 1;
    }
    if ( !v6 )
    {
LABEL_61:
      if ( v15 )
      {
        if ( v30 && (*((_DWORD *)v15 + 11) & 2) != 0 )
        {
          if ( !v32 )
          {
            v25 = XDCOBJ::GetUserAttr((__int64)&v29);
            if ( v25 )
            {
              DC::RestoreAttributes((__int64)v29, v25);
            }
            v15 = v29;
          }
          *((_DWORD *)v15 + 11) &= ~2u;
          v15 = v29;
          v30 = 0;
        }
        v28[0] = 0;
        v26 = *(_QWORD *)v15;
        if ( IsGlobalsOptimizationFeatureEnabled() )
        {
          HmgDecrementExclusiveReferenceCountExFastOpt(v31, (__int64)v29, v32, (__int64)v28);
        }
        else
        {
          HmgDecrementExclusiveReferenceCountEx((__int64)v29, v32, (__int64)v28);
        }
        if ( v28[0] )
        {
          GrepDeleteDC(v26, 0x2000000LL);
        }
      }
      goto LABEL_74;
    }
    Buf1 = 0LL;
    v37 = 0;
    v6 = 0;
    v36 = 0LL;
    v19 = Gre::Base::Globals(v11);
    if ( a3 != 1 )
    {
      if ( a3 == 2 || a3 == 3 )
      {
        vConvertXformToMatrix((__int64)&v38, (__int64)&Buf1);
        v15 = v29;
        if ( (*(_DWORD *)(*((_QWORD *)v29 + 122) + 340LL) & 2) == 0 )
        {
          EXFORMOBJ::vQuickInit((EXFORMOBJ *)v34, (struct XDCOBJ *)&v29, 515LL);
          if ( !v34[0] || !(unsigned int)EXFORMOBJ::bMultToWorld((EXFORMOBJ *)v34, (struct MATRIX *)&Buf1, a3) )
          {
            goto LABEL_55;
          }
          v15 = v29;
        }
        if ( !(unsigned int)bWorldMatrixInRange((struct MATRIX *)&Buf1) )
        {
          goto LABEL_61;
        }
        *(_OWORD *)((char *)v15 + 392) = Buf1;
        *(_OWORD *)((char *)v15 + 408) = v36;
        v23 = *((_QWORD *)v29 + 122);
        *(_OWORD *)(v23 + 356) = Buf1;
        *(_OWORD *)(v23 + 372) = v36;
        if ( memcmp(&Buf1, (char *)v19 + 6560, 0x20uLL) )
        {
          goto LABEL_47;
        }
LABEL_58:
        *(_DWORD *)(*((_QWORD *)v29 + 122) + 340LL) |= 0x80B2u;
        goto LABEL_59;
      }
      if ( a3 != 4 )
      {
        goto LABEL_55;
      }
      if ( !bWorldXformIdentity(&v38) )
      {
        vConvertXformToMatrix((__int64)&v38, (__int64)&Buf1);
        if ( (unsigned int)bWorldMatrixInRange((struct MATRIX *)&Buf1) )
        {
          v20 = v29;
          *(_OWORD *)((char *)v29 + 392) = Buf1;
          *(_OWORD *)((char *)v20 + 408) = v36;
          v21 = *((_QWORD *)v29 + 122);
          *(_OWORD *)(v21 + 356) = Buf1;
          *(_OWORD *)(v21 + 372) = v36;
LABEL_47:
          v22 = v29;
          *(_DWORD *)(*((_QWORD *)v29 + 122) + 340LL) |= 0x80B0u;
          *(_DWORD *)(*((_QWORD *)v22 + 122) + 340LL) &= ~2u;
LABEL_59:
          v15 = v29;
          goto LABEL_60;
        }
LABEL_55:
        v15 = v29;
        goto LABEL_61;
      }
    }
    v15 = v29;
    if ( (*(_DWORD *)(*((_QWORD *)v29 + 122) + 340LL) & 2) != 0 )
    {
LABEL_60:
      v6 = 1;
      goto LABEL_61;
    }
    *(_OWORD *)((char *)v29 + 392) = *((_OWORD *)v19 + 410);
    *(_OWORD *)((char *)v15 + 408) = *((_OWORD *)v19 + 411);
    v24 = *((_QWORD *)v29 + 122);
    *(_OWORD *)(v24 + 356) = *((_OWORD *)v19 + 410);
    *(_OWORD *)(v24 + 372) = *((_OWORD *)v19 + 411);
    goto LABEL_58;
  }
LABEL_74:
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v33);
  return v6;
}

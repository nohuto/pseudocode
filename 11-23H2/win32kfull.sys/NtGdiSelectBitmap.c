/*
 * XREFs of NtGdiSelectBitmap
 * Callers:
 *     <none>
 * Callees:
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1MDCOBJ@@QEAA@XZ
 *     ?TraceLoggingWriteUnsupportedGdiUsage@@YAXW4UnsupportedReason@@_K111@Z
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 */

__int64 __fastcall NtGdiSelectBitmap(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  DC *v6; // rax
  __int64 *ThreadWin32Thread; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  bool v10; // zf
  __int64 v11; // rax
  DC *v12; // rdx
  int v13; // ebx
  __int64 v15; // rcx
  __int64 UserAttr; // rax
  __int64 v17; // rcx
  unsigned int v18; // eax
  __int64 v19; // rax
  DC *v20; // rdx
  __int64 v21; // rdi
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 v24; // [rsp+20h] [rbp-30h]
  DC *v25; // [rsp+30h] [rbp-20h] BYREF
  int v26; // [rsp+38h] [rbp-18h]
  __int64 v27; // [rsp+40h] [rbp-10h]
  unsigned int v28; // [rsp+48h] [rbp-8h]
  int v29; // [rsp+70h] [rbp+20h] BYREF

  XDCOBJ::XDCOBJ((XDCOBJ *)&v25);
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    LOBYTE(v5) = 1;
    v6 = (DC *)HmgLockExFastOpt(v27, a1, v5, v28);
  }
  else
  {
    LOBYTE(v4) = 1;
    v6 = (DC *)HmgLockEx(a1, v4, v28);
  }
  v25 = v6;
  if ( v6 )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( !ThreadWin32Thread
      || (v8 = *ThreadWin32Thread) == 0
      || (v9 = *(_QWORD *)(v8 + 40), v10 = v9 == v8 + 40, v11 = v9 - 40, v10) )
    {
      v11 = 0LL;
    }
    v12 = v25;
    if ( *((_WORD *)v25 + 6) == 1 )
    {
      *((_QWORD *)v25 + 271) = v11;
      *((_DWORD *)v25 + 544) = 0xFFFF;
      v12 = v25;
    }
    else if ( *((_QWORD *)v25 + 271) != v11 )
    {
      XDCOBJ::LogUmpdCallbackStatus((__int64)&v25, v11);
      goto LABEL_20;
    }
    if ( v28 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)v12 + 6) + 40LL) & 0x8000) == 0 )
      {
LABEL_15:
        _InterlockedDecrement((volatile signed __int32 *)v12 + 3);
LABEL_16:
        v25 = 0LL;
LABEL_17:
        MDCOBJ::~MDCOBJ((MDCOBJ *)&v25);
        return 0LL;
      }
      v13 = *((_DWORD *)v12 + 528);
      if ( v13 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
      {
        v12 = v25;
        goto LABEL_15;
      }
    }
    else
    {
      if ( !*((_DWORD *)v12 + 528) )
      {
        goto LABEL_27;
      }
      *((_DWORD *)v12 + 528) = 0;
    }
  }
  else if ( (unsigned __int8)PsIsWin32KFilterAuditEnabled() || (unsigned __int8)PsIsWin32KFilterEnabled() )
  {
    PsGetWin32KFilterSet(v15);
  }
  v12 = v25;
LABEL_27:
  if ( !v12 )
  {
    goto LABEL_17;
  }
  if ( (*((_DWORD *)v12 + 11) & 2) == 0 )
  {
    if ( v28 )
    {
LABEL_33:
      *((_DWORD *)v12 + 11) |= 2u;
      v12 = v25;
      v26 = 1;
      goto LABEL_34;
    }
    UserAttr = XDCOBJ::GetUserAttr((__int64)&v25);
    if ( !UserAttr || (unsigned int)DC::SaveAttributes((__int64)v25, UserAttr) )
    {
      v12 = v25;
      goto LABEL_33;
    }
LABEL_20:
    _InterlockedDecrement((volatile signed __int32 *)v25 + 3);
    goto LABEL_16;
  }
LABEL_34:
  if ( (*((_DWORD *)v12 + 130) & 4) != 0 )
  {
    DC::vMarkTransformDirty(v12);
    v12 = v25;
  }
  if ( !v12 )
  {
    goto LABEL_17;
  }
  if ( *((unsigned __int16 *)v12 + 6) > 1u )
  {
    v17 = *((_QWORD *)v12 + 6);
    if ( v17 )
    {
      v18 = *(_DWORD *)(v17 + 40);
    }
    else
    {
      v18 = 0;
    }
    TraceLoggingWriteUnsupportedGdiUsage(1, v18, *((unsigned __int16 *)v12 + 6), 0LL, 0LL);
    goto LABEL_17;
  }
  LODWORD(v24) = 0;
  v19 = hbmSelectBitmapInternal((__int64)&v25, a2, 0LL, 0LL, v24);
  v20 = v25;
  v21 = v19;
  if ( v25 )
  {
    if ( v26 && (*((_DWORD *)v25 + 11) & 2) != 0 )
    {
      if ( !v28 )
      {
        v22 = XDCOBJ::GetUserAttr((__int64)&v25);
        if ( v22 )
        {
          DC::RestoreAttributes((__int64)v25, v22);
        }
        v20 = v25;
      }
      *((_DWORD *)v20 + 11) &= ~2u;
      v20 = v25;
      v26 = 0;
    }
    v29 = 0;
    v23 = *(_QWORD *)v20;
    if ( IsGlobalsOptimizationFeatureEnabled() )
    {
      HmgDecrementExclusiveReferenceCountExFastOpt(v27, (__int64)v25, v28, (__int64)&v29);
    }
    else
    {
      HmgDecrementExclusiveReferenceCountEx((__int64)v25, v28, (__int64)&v29);
    }
    if ( v29 )
    {
      GrepDeleteDC(v23, 0x2000000LL);
    }
  }
  return v21;
}

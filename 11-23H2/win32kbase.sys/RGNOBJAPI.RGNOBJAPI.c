/*
 * XREFs of ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 * Callers:
 *     ?GreSelectVisRgnInternal@@YAHAEAVDCOBJA@@PEAUHRGN__@@W4_VIS_REGION_SELECT@@@Z
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     bDeleteRegion
 *     EngDeleteRgn
 *     EngEqualRgn
 *     GreCombineRgn
 *     GreCopyVisRgn
 *     GreDeleteObject
 *     GreEqualRgn
 *     GreGetRegionData
 *     GreGetRgnBox
 *     GreIsValidRegion
 *     GreOffsetRgn
 *     GrePtInRegion
 *     GreRectInRegion
 *     GreSetRectRgn
 *     InitializeGre
 *     NtGdiDeleteObjectApp
 *     SetOrCreateRectRgnIndirectPublic
 *     SetRectRgnIndirect
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ?GrepIsPreviousModeKernel@@YAHXZ
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSet@RGNOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     HmgLock
 *     HmgPentryFromPobj
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     PushThreadGuardedObject
 */

RGNOBJAPI *__fastcall RGNOBJAPI::RGNOBJAPI(RGNOBJAPI *this, struct HOBJ__ *a2, int a3, int a4)
{
  char *v8; // rcx
  struct _BASEOBJECT *v9; // rax
  int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r15
  __int64 CurrentProcessWin32Process; // rax
  __int64 v18; // rdi
  __int64 ProcessWow64Process; // rax
  __int64 v20; // rdx
  int v21; // ecx
  __int64 v22; // rdi
  char v23; // cl
  __int64 v25; // [rsp+40h] [rbp-68h]
  int v26; // [rsp+54h] [rbp-54h] BYREF
  char *v27; // [rsp+58h] [rbp-50h] BYREF
  __int64 v28; // [rsp+60h] [rbp-48h] BYREF
  struct _RECTL v29; // [rsp+68h] [rbp-40h] BYREF
  __int64 v30; // [rsp+78h] [rbp-30h]

  v28 = (__int64)this;
  *(_QWORD *)this = 0LL;
  v8 = (char *)this + 8;
  *(_OWORD *)v8 = 0LL;
  *((_OWORD *)v8 + 1) = 0LL;
  PushThreadGuardedObject(
    v8,
    (unsigned __int64)this & ((unsigned __int128)-(__int128)(unsigned __int64)v8 >> 64),
    (__int64)UnexpectedThreadTerminationHandler<RGNOBJAPI>::OnUnexpectedThreadTerminationStatic);
  v9 = HmgLock(a2, 4);
  *(_QWORD *)this = v9;
  v27 = (char *)this + 40;
  *((_QWORD *)this + 5) = a2;
  *((_DWORD *)this + 12) = a3;
  if ( !v9 )
  {
    return this;
  }
  v10 = 1;
  if ( a4 && *((_WORD *)v9 + 6) != 1 )
  {
    if ( (unsigned int)dword_1C027E3D8 > 5 && tlgKeywordOn((__int64)&dword_1C027E3D8, 0x400000000000LL) )
    {
      v26 = 0;
      v28 = 0x1000000LL;
      LODWORD(v27) = 82559;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1C027E3D8,
        byte_1C024E12C,
        v11,
        v12,
        (__int64)&v27,
        (__int64)&v28,
        (__int64)&v26);
    }
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)this + 12LL));
    goto LABEL_34;
  }
  if ( *((_DWORD *)v9 + 20) )
  {
    if ( !(unsigned int)GrepIsPreviousModeKernel() )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      v10 = 0;
    }
    goto LABEL_32;
  }
  v16 = *(_QWORD *)(HmgPentryFromPobj(v9) + 16);
  if ( !v16 )
  {
    goto LABEL_32;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v14, v13, v15);
  v18 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v18 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( !v18 )
  {
    LODWORD(v25) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"win32kfull.sys", 356LL, 41LL, 0LL, 0LL, 0LL, 0LL, 0LL, v25);
    goto LABEL_32;
  }
  ProcessWow64Process = PsGetProcessWow64Process(*(_QWORD *)v18);
  v20 = *(unsigned int *)(v18 + 292);
  v21 = *(_DWORD *)(v18 + 292);
  if ( ProcessWow64Process )
  {
    v22 = v20 ^ (unsigned int)__ROR4__(v16, 32 - (v21 & 0x1F));
  }
  else
  {
    v22 = __ROR8__(v16, 64 - (v21 & 0x3Fu)) ^ v20;
  }
  if ( v22 )
  {
    v29 = *(struct _RECTL *)v22;
    v30 = *(_QWORD *)(v22 + 16);
    v23 = _mm_cvtsi128_si32((__m128i)v29);
    if ( (v23 & 0x11) == 0x10 )
    {
      if ( (v23 & 0x20) == 0 )
      {
        goto LABEL_32;
      }
      if ( v29.top == 1 )
      {
        RGNOBJ::vSet(this);
LABEL_30:
        *(_DWORD *)v22 &= ~0x20u;
        goto LABEL_32;
      }
      if ( v29.top != 2 )
      {
        goto LABEL_32;
      }
      if ( (((v29.right & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) == 0
        && (((HIDWORD(v30) & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) == 0
        && (((v30 & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) == 0
        && (((v29.bottom & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) == 0 )
      {
        RGNOBJ::vSet(this, (const struct _RECTL *const)&v29.right);
        goto LABEL_30;
      }
    }
    v10 = 0;
  }
LABEL_32:
  if ( !v10 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)this + 12LL));
LABEL_34:
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 5) = 0LL;
  }
  return this;
}

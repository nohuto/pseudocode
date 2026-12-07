/*
 * XREFs of ?UMPDDrvEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??0XUMPDOBJ@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ??1XUMPDOBJ@@QEAA@XZ
 *     ?Get@ThreadRestrictNewHandlesRegion@@SAPEAV1@PEAU_W32THREAD@@@Z
 *     ?InRegion@ThreadRestrictNewHandlesRegion@@QEAA_NPEAX@Z
 *     ?Protect@ThreadRestrictNewHandlesRegion@@QEAA_NPEAX@Z
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     ?vClient@UMPDOBJ@@QEAAXPEAX@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     W32GetCurrentThread
 */

_QWORD *__fastcall UMPDDrvEnableSurface(struct DHPDEV__ *a1)
{
  _QWORD *v2; // rdi
  UMPDOBJ *v3; // rbx
  int v4; // eax
  _QWORD *v5; // rsi
  struct _W32THREAD *CurrentThread; // rax
  ThreadRestrictNewHandlesRegion *v7; // rax
  ThreadRestrictNewHandlesRegion *v8; // r14
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // r10d
  size_t Size; // [rsp+20h] [rbp-49h]
  int *v19; // [rsp+38h] [rbp-31h]
  int v20; // [rsp+40h] [rbp-29h] BYREF
  int v21; // [rsp+44h] [rbp-25h] BYREF
  _QWORD *v22; // [rsp+48h] [rbp-21h] BYREF
  __int64 v23; // [rsp+50h] [rbp-19h] BYREF
  UMPDOBJ *v24; // [rsp+58h] [rbp-11h] BYREF
  _BYTE v25[32]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v26; // [rsp+80h] [rbp+17h]
  _DWORD v27[2]; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v28; // [rsp+90h] [rbp+27h]
  __int64 v29; // [rsp+98h] [rbp+2Fh]
  struct DHPDEV__ *v30; // [rsp+A0h] [rbp+37h]

  v2 = 0LL;
  v28 = 0LL;
  v22 = 0LL;
  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v24);
  v3 = v24;
  v28 = 0LL;
  if ( !v24 )
  {
    goto LABEL_36;
  }
  v27[1] = 3;
  v27[0] = 32;
  v29 = *(_QWORD *)v24;
  v30 = a1;
  LODWORD(Size) = 8;
  v4 = UMPDOBJ::Thunk(v24, v27, 0x20u, &v22, Size);
  v5 = v22;
  if ( v4 == -1 )
  {
    v5 = 0LL;
  }
  if ( !v5 )
  {
    goto LABEL_35;
  }
  SURFREF::SURFREF((SURFREF *)v25, (__int64)v5);
  if ( !v26 )
  {
    v5 = 0LL;
LABEL_34:
    SURFREF::~SURFREF((SURFREF *)v25);
LABEL_35:
    v2 = v5;
    goto LABEL_36;
  }
  CurrentThread = (struct _W32THREAD *)W32GetCurrentThread();
  if ( !CurrentThread )
  {
    goto LABEL_16;
  }
  v7 = ThreadRestrictNewHandlesRegion::Get(CurrentThread);
  v8 = v7;
  if ( !v7 )
  {
    goto LABEL_16;
  }
  if ( !ThreadRestrictNewHandlesRegion::InRegion(v7, v5) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    if ( !(unsigned __int8)ThreadRestrictNewHandlesRegion::Protect(v8, v5) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      SURFREF::~SURFREF((SURFREF *)v25);
      XUMPDOBJ::~XUMPDOBJ(&v24);
      return 0LL;
    }
  }
  v10 = v26;
  if ( *(_QWORD *)(v26 + 48) )
  {
    v15 = *(unsigned int *)(v26 + 112);
    if ( (v15 & 0x40000) == 0 )
    {
      if ( (unsigned int)dword_1C035A1B8 <= 5 || !tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
      {
        goto LABEL_16;
      }
      LODWORD(v22) = 0;
      v19 = (int *)&v22;
      v20 = 71980;
      v14 = &v20;
      goto LABEL_15;
    }
    if ( *(_WORD *)(v26 + 100) == 1 && (v15 & 0x29) != 0x29 )
    {
      v5 = 0LL;
    }
    if ( (v15 & 0x4000000) != 0 )
    {
      if ( (unsigned int)dword_1C035A1B8 > 5 && tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
      {
        LODWORD(v22) = 0;
        v21 = v17;
        v23 = 0x1000000LL;
        v20 = 64770;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v15,
          byte_1C0323F9C,
          v16,
          v10,
          (__int64)&v20,
          (__int64)&v23,
          (__int64)&v21,
          (__int64)&v22);
        v10 = v26;
      }
      v5 = 0LL;
    }
    if ( *((_DWORD *)v3 + 110) )
    {
      if ( v10 )
      {
        v2 = (_QWORD *)(v10 + 24);
      }
      UMPDOBJ::vClient((UMPDOBJ *)v15, v2);
    }
    goto LABEL_34;
  }
  if ( (unsigned int)dword_1C035A1B8 <= 5 || !tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
  {
    goto LABEL_16;
  }
  v20 = 0;
  v19 = &v20;
  LODWORD(v22) = 73876;
  v14 = (int *)&v22;
LABEL_15:
  v21 = 1;
  v23 = 0x1000000LL;
  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
    v11,
    byte_1C0323F9C,
    v12,
    v13,
    (__int64)v14,
    (__int64)&v23,
    (__int64)&v21,
    (__int64)v19);
LABEL_16:
  SURFREF::~SURFREF((SURFREF *)v25);
LABEL_36:
  XUMPDOBJ::~XUMPDOBJ(&v24);
  return v2;
}

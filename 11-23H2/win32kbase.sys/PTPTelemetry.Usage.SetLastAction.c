/*
 * XREFs of ?SetLastAction@Usage@PTPTelemetry@@SAXW4tagPTP_ACTION@@@Z
 * Callers:
 *     ?OnTelemetryOutput@CPTPProcessor@@UEAAXPEBUPTPTelemetryOutput@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U1@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@334@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwTraceTouchpadGestureDetected
 */

int __fastcall PTPTelemetry::Usage::SetLastAction(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rdi
  LARGE_INTEGER PerformanceCounter; // rax
  LONGLONG v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r10
  __int64 v8; // r11
  __int64 v9; // rcx
  unsigned __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  _DWORD *v16; // rax
  _DWORD *v17; // rcx
  int v19; // [rsp+58h] [rbp-9h] BYREF
  int v20; // [rsp+5Ch] [rbp-5h] BYREF
  LONGLONG v21; // [rsp+60h] [rbp-1h] BYREF
  unsigned __int64 v22; // [rsp+68h] [rbp+7h] BYREF
  __int64 v23; // [rsp+70h] [rbp+Fh] BYREF
  _EVENT_DATA_DESCRIPTOR v24; // [rsp+78h] [rbp+17h] BYREF
  int *v25; // [rsp+98h] [rbp+37h]
  __int64 v26; // [rsp+A0h] [rbp+3Fh]

  v1 = a1;
  v2 = SGDGetUserSessionState(a1) + 3464;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v4 = PerformanceCounter.QuadPart - _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 112), 0LL, 0LL);
  if ( (__int64)((unsigned __int64)(1000 * v4) / gliQpcFreq.QuadPart) <= 500 )
  {
    _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 96), 0LL, 0LL);
    _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 104), 0LL, 0LL);
    if ( (unsigned int)dword_1C027E3D8 > 5 && tlgKeywordOn((__int64)&dword_1C027E3D8, 0x400000000000LL) )
    {
      v20 = *(_DWORD *)(v2 + 124);
      v9 = v5 - v8;
      v19 = v1;
      v10 = 1000 * (v5 - v8);
      v11 = v5 - v7;
      v23 = v6;
      v21 = v10 / gliQpcFreq.QuadPart;
      v22 = (unsigned __int64)(1000 * v11) / gliQpcFreq.QuadPart;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v9,
        byte_1C025491B,
        v11,
        v6,
        (__int64)&v23,
        (__int64)&v19,
        (__int64)&v22,
        (__int64)&v21,
        (__int64)&v20);
    }
  }
  v12 = SGDGetUserSessionState(v4);
  v14 = SGDGetUserSessionState(v13);
  if ( *(_DWORD *)(v14 + 12008) || *(_QWORD *)(v14 + 11984) || *(__int64 *)(v14 + 11968) <= 0 )
  {
    *(_DWORD *)(v12 + 12012) = v1;
  }
  else
  {
    *(_DWORD *)(v12 + 12008) = v1;
  }
  v16 = (_DWORD *)SGDGetUserSessionState(v15);
  v17 = v16 + 2956;
  if ( v1 > 12 )
  {
    if ( v1 > 21 )
    {
      switch ( v1 )
      {
        case 22:
          ++v16[2963];
          break;
        case 23:
          ++v16[2973];
          break;
        case 24:
          ++v16[2974];
          break;
        case 25:
          ++v16[2959];
          break;
        default:
          goto LABEL_57;
      }
    }
    else
    {
      switch ( v1 )
      {
        case 21:
          ++v16[2965];
          break;
        case 16:
          ++v16[2962];
          break;
        case 17:
          ++v16[2966];
          break;
        case 18:
          ++v16[2960];
          break;
        case 19:
          ++v16[2961];
          break;
        case 20:
          ++v16[2964];
          break;
        default:
          goto LABEL_57;
      }
    }
  }
  else if ( v1 == 12 )
  {
    ++v16[2976];
  }
  else if ( v1 > 6 )
  {
    switch ( v1 )
    {
      case 7:
        ++v16[2957];
        break;
      case 8:
        ++v16[2958];
        break;
      case 9:
        ++*v17;
        ++v16[2979];
        LODWORD(v16) = EtwTraceTouchpadGestureDetected((__int64)v17);
        goto LABEL_57;
      case 10:
        ++v16[2977];
        return (int)v16;
      default:
        ++v16[2975];
        break;
    }
  }
  else
  {
    switch ( v1 )
    {
      case 6:
        ++v16[2968];
        break;
      case 1:
        ++v16[2969];
        break;
      case 2:
        ++v16[2970];
        break;
      case 3:
        ++v16[2971];
        break;
      case 4:
        ++v16[2972];
        break;
      case 5:
        ++v16[2967];
        break;
      default:
        goto LABEL_57;
    }
  }
  ++v16[2979];
LABEL_57:
  if ( (unsigned int)dword_1C027E3D8 > 5 )
  {
    v19 = v1;
    v25 = &v19;
    v26 = 4LL;
    LODWORD(v16) = tlgWriteTransfer_EtwWriteTransfer(
                     (__int64)&dword_1C027E3D8,
                     (unsigned __int8 *)dword_1C0254984,
                     0LL,
                     0LL,
                     3u,
                     &v24);
  }
  return (int)v16;
}

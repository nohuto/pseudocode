/*
 * XREFs of ?ApoLog@CAPOServiceProvider@@UEAAXW4APO_LOG_LEVEL@@PEBGZZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ?get@?$static_lazy@VAudioProcessingObjectTelemetryProvider@@@details@wil@@QEAAPEAVAudioProcessingObjectTelemetryProvider@@P6AXXZ@Z
 *     __security_check_cookie
 *     memset_0
 *     StringVPrintfWorkerW_0
 */

void CAPOServiceProvider::ApoLog(__int64 a1, unsigned int a2, const wchar_t *a3, ...)
{
  size_t v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // ebx
  unsigned int v7; // ebx
  unsigned int v8; // ebx
  unsigned int v9; // ebx
  _DWORD *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int8 *v13; // rdx
  size_t pcchNewDestLength; // [rsp+30h] [rbp-D0h] BYREF
  GUID v15; // [rsp+38h] [rbp-C8h]
  GUID ActivityId; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t pszDest[1024]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 argList; // [rsp+8A8h] [rbp+7A8h] BYREF
  va_list va; // [rsp+8A8h] [rbp+7A8h]
  va_list va1; // [rsp+8B0h] [rbp+7B0h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  argList = va_arg(va1, _QWORD);
  if ( a3 && a2 <= 5 )
  {
    v15 = *(GUID *)(a1 + 24);
    ActivityId = v15;
    EtwEventActivityIdControl(4u, &ActivityId);
    memset_0(pszDest, 0, sizeof(pszDest));
    pcchNewDestLength = 0LL;
    StringVPrintfWorkerW_0(pszDest, v4, &pcchNewDestLength, a3, va);
    if ( a2 )
    {
      v6 = a2 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            v9 = v8 - 1;
            if ( v9 )
            {
              if ( v9 != 1 )
              {
                goto LABEL_22;
              }
              v10 = (_DWORD *)wil::details::static_lazy<AudioProcessingObjectTelemetryProvider>::get(
                                v5,
                                (void (__cdecl *)())_lambda_913fed5b937de95f3abbbafa6f2496a6_::_lambda_invoker_cdecl_)[1];
              if ( *v10 <= 5u )
              {
                goto LABEL_22;
              }
              v13 = (unsigned __int8 *)&unk_1400B4B51;
              goto LABEL_21;
            }
            v10 = (_DWORD *)wil::details::static_lazy<AudioProcessingObjectTelemetryProvider>::get(
                              v5,
                              (void (__cdecl *)())_lambda_913fed5b937de95f3abbbafa6f2496a6_::_lambda_invoker_cdecl_)[1];
            if ( *v10 > 4u )
            {
              v13 = (unsigned __int8 *)&unk_1400B4B33;
LABEL_21:
              pcchNewDestLength = (size_t)pszDest;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
                (__int64)v10,
                v13,
                v11,
                v12,
                (void **)&pcchNewDestLength);
            }
          }
          else
          {
            v10 = (_DWORD *)wil::details::static_lazy<AudioProcessingObjectTelemetryProvider>::get(
                              v5,
                              (void (__cdecl *)())_lambda_913fed5b937de95f3abbbafa6f2496a6_::_lambda_invoker_cdecl_)[1];
            if ( *v10 > 3u )
            {
              v13 = (unsigned __int8 *)&unk_1400B4AF7;
              goto LABEL_21;
            }
          }
        }
        else
        {
          v10 = (_DWORD *)wil::details::static_lazy<AudioProcessingObjectTelemetryProvider>::get(
                            v5,
                            (void (__cdecl *)())_lambda_913fed5b937de95f3abbbafa6f2496a6_::_lambda_invoker_cdecl_)[1];
          if ( *v10 > 2u )
          {
            v13 = (unsigned __int8 *)&unk_1400B4B15;
            goto LABEL_21;
          }
        }
      }
      else
      {
        v10 = (_DWORD *)wil::details::static_lazy<AudioProcessingObjectTelemetryProvider>::get(
                          v5,
                          (void (__cdecl *)())_lambda_913fed5b937de95f3abbbafa6f2496a6_::_lambda_invoker_cdecl_)[1];
        if ( *v10 > 1u )
        {
          v13 = (unsigned __int8 *)&unk_1400B4B6F;
          goto LABEL_21;
        }
      }
    }
    else
    {
      v10 = (_DWORD *)wil::details::static_lazy<AudioProcessingObjectTelemetryProvider>::get(
                        v5,
                        (void (__cdecl *)())_lambda_913fed5b937de95f3abbbafa6f2496a6_::_lambda_invoker_cdecl_)[1];
      if ( *v10 )
      {
        v13 = (unsigned __int8 *)&dword_1400B4AD9;
        goto LABEL_21;
      }
    }
LABEL_22:
    EtwEventActivityIdControl(4u, &ActivityId);
  }
}

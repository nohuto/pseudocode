/*
 * XREFs of ?IsLeftFormatSupported@CProcessNode@@UEAAJPEAUIAudioMediaType@@PEAPEAU2@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?CopyTo@?$CComPtrBase@UIAudioMediaType@@@ATL@@QEAAJPEAPEAUIAudioMediaType@@@Z
 *     ?IsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_d
 */

__int64 __fastcall CProcessNode::IsLeftFormatSupported(
        CProcessNode *this,
        struct IAudioMediaType *a2,
        struct IAudioMediaType **a3,
        struct IAudioMediaType *a4)
{
  _QWORD *v4; // rdi
  __int64 v6; // rcx
  int v8; // ebx
  struct _GUID v10; // [rsp+20h] [rbp-60h] BYREF
  int v11; // [rsp+30h] [rbp-50h]
  int v12; // [rsp+34h] [rbp-4Ch]
  int v13; // [rsp+38h] [rbp-48h]
  float v14; // [rsp+3Ch] [rbp-44h]
  struct _GUID v15; // [rsp+48h] [rbp-38h] BYREF
  int v16; // [rsp+58h] [rbp-28h]
  int v17; // [rsp+5Ch] [rbp-24h]
  int v18; // [rsp+60h] [rbp-20h]
  float v19; // [rsp+64h] [rbp-1Ch]

  v4 = (_QWORD *)((char *)this + 8);
  v6 = *((_QWORD *)this + 1);
  if ( !v6 )
  {
    return 0;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, struct IAudioMediaType **, struct IAudioMediaType *))(*(_QWORD *)v6 + 48LL))(
         v6,
         &v15,
         a3,
         a4);
  if ( v8 >= 0 )
  {
    v8 = ((__int64 (__fastcall *)(struct IAudioMediaType *, struct _GUID *))a2->lpVtbl->GetUncompressedAudioFormat)(
           a2,
           &v10);
    if ( v8 >= 0 )
    {
      if ( IsEqualGUID(&v10, &v15) && v11 == v16 && v12 == v17 && v13 == v18 && v14 == v19 )
      {
        return (unsigned int)v8;
      }
      v8 = ATL::CComPtrBase<IAudioMediaType>::CopyTo(v4, a3);
      if ( v8 >= 0 )
      {
        return 1;
      }
    }
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_62a3f78b253e347743ca076fbdb7a17c_Traceguids, v8);
  }
  AudDGTraceLoggingErrorHelper("CProcessNode::IsLeftFormatSupported", 216, v8);
  return (unsigned int)v8;
}

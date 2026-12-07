/*
 * XREFs of ?IsRightFormatSupported@CProcessNode@@UEAAJPEAUIAudioMediaType@@PEAPEAU2@0@Z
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

__int64 __fastcall CProcessNode::IsRightFormatSupported(
        CProcessNode *this,
        struct IAudioMediaType *a2,
        struct IAudioMediaType **a3,
        struct IAudioMediaType *a4)
{
  _QWORD *v6; // rsi
  int v7; // ebx
  struct _GUID v9; // [rsp+20h] [rbp-60h] BYREF
  int v10; // [rsp+30h] [rbp-50h]
  int v11; // [rsp+34h] [rbp-4Ch]
  int v12; // [rsp+38h] [rbp-48h]
  float v13; // [rsp+3Ch] [rbp-44h]
  struct _GUID v14; // [rsp+48h] [rbp-38h] BYREF
  int v15; // [rsp+58h] [rbp-28h]
  int v16; // [rsp+5Ch] [rbp-24h]
  int v17; // [rsp+60h] [rbp-20h]
  float v18; // [rsp+64h] [rbp-1Ch]

  if ( !a2 )
  {
    return 0;
  }
  v6 = (_QWORD *)((char *)this + 16);
  v7 = (*(__int64 (__fastcall **)(_QWORD, struct _GUID *, struct IAudioMediaType **, struct IAudioMediaType *))(**((_QWORD **)this + 2) + 48LL))(
         *((_QWORD *)this + 2),
         &v14,
         a3,
         a4);
  if ( v7 >= 0 )
  {
    v7 = ((__int64 (__fastcall *)(struct IAudioMediaType *, struct _GUID *))a2->lpVtbl->GetUncompressedAudioFormat)(
           a2,
           &v9);
    if ( v7 >= 0 )
    {
      if ( IsEqualGUID(&v9, &v14) && v10 == v15 && v11 == v16 && v12 == v17 && v13 == v18 )
      {
        return (unsigned int)v7;
      }
      v7 = ATL::CComPtrBase<IAudioMediaType>::CopyTo(v6, a3);
      if ( v7 >= 0 )
      {
        return 1;
      }
    }
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_62a3f78b253e347743ca076fbdb7a17c_Traceguids, v7);
  }
  AudDGTraceLoggingErrorHelper("CProcessNode::IsRightFormatSupported", 287, v7);
  return (unsigned int)v7;
}

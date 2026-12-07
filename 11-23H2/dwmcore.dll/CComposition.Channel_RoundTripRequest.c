/*
 * XREFs of ?Channel_RoundTripRequest@CComposition@@AEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_CHANNEL_ROUNDTRIPREQUEST@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     McTemplateU0qqx_EventWriteTransfer
 */

__int64 __fastcall CComposition::Channel_RoundTripRequest(
        CComposition *this,
        struct CChannelContext *a2,
        struct CResourceTable *a3,
        const struct tagMILCMD_CHANNEL_ROUNDTRIPREQUEST *a4)
{
  unsigned int v4; // eax
  __int64 v5; // rdx
  DWORD v6; // ebx
  signed __int32 v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int128 v11; // [rsp+30h] [rbp-28h] BYREF

  v11 = *((unsigned int *)a4 + 1) | 0x100000000uLL;
  v4 = *((_DWORD *)this + 150);
  v5 = v4 + 1;
  if ( (unsigned int)v5 < v4 )
  {
    v6 = -2147024362;
    MilInstrumentationCheckHR_MaybeFailFast((__int64)this, 0LL, 0, 0x80070216, 0xB5u, 0LL);
    goto LABEL_10;
  }
  v6 = 0;
  if ( (unsigned int)v5 <= *((_DWORD *)this + 149) )
  {
    *(_OWORD *)(*((_QWORD *)this + 72) + 16LL * v4) = v11;
    *((_DWORD *)this + 150) = v5;
    goto LABEL_4;
  }
  v8 = DynArrayImpl<0>::AddMultipleAndSet((unsigned __int64)this + 576, 0x10u, 1, &v11);
  v6 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, v8, 0xC0u, 0LL);
LABEL_10:
    MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, v6, 0x5D4u, 0LL);
    return v6;
  }
LABEL_4:
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    McTemplateU0qqx_EventWriteTransfer(*((__int64 *)&v11 + 1), v5, DWORD1(v11), v11, SBYTE8(v11));
  }
  return v6;
}

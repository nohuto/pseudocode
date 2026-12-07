/*
 * XREFs of ?CreateStreamProcessNode@CStreamProcessNode@@SAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateStreamPipeInstance@CPipeInstance@@SAJ_NPEAUIDeviceGraphObjectCache@@PEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAV1@PEAUtWAVEFORMATEX@@PEAUSYSTEM_AUDIO_STREAM@@PEAPEAV1@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     CreateAudioMediaType
 *     WPP_SF_d
 */

__int64 __fastcall CStreamProcessNode::CreateStreamProcessNode(const WAVEFORMATEX **a1, struct CStreamProcessNode **a2)
{
  char *v4; // rax
  char *v5; // rbx
  int v6; // r9d
  struct IUnknown **v7; // r14
  HRESULT AudioMediaType; // edi

  v4 = (char *)operator new(64LL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v6 = *(_DWORD *)a1;
    v7 = (struct IUnknown **)(v4 + 48);
    *((_QWORD *)v4 + 1) = 0LL;
    *((_QWORD *)v4 + 2) = 0LL;
    *((_DWORD *)v4 + 10) = 3;
    *((_QWORD *)v4 + 4) = 0LL;
    *((_DWORD *)v4 + 6) = v6 != 0;
    *(_QWORD *)v4 = &CStreamProcessNode::`vftable';
    *((_QWORD *)v4 + 6) = 0LL;
    *((_DWORD *)v4 + 14) = 0;
    AudioMediaType = CreateAudioMediaType(a1[16], a1[16]->cbSize + 18, (IAudioMediaType **)v4 + 6);
    if ( AudioMediaType >= 0 )
    {
      *((_DWORD *)v5 + 14) = *((_DWORD *)a1 + 3);
      *((_DWORD *)v5 + 15) = *(_DWORD *)a1;
      if ( *((struct IUnknown **)v5 + 1) != *v7 )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)v5 + 1, *v7);
      }
      if ( *((struct IUnknown **)v5 + 2) != *v7 )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)v5 + 2, *v7);
      }
      *a2 = (struct CStreamProcessNode *)v5;
      return (unsigned int)AudioMediaType;
    }
    (**(void (__fastcall ***)(char *, __int64))v5)(v5, 1LL);
  }
  else
  {
    AudioMediaType = -2147024882;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x10u,
      (__int64)&WPP_62a3f78b253e347743ca076fbdb7a17c_Traceguids,
      AudioMediaType);
  }
  AudDGTraceLoggingErrorHelper("CStreamProcessNode::CreateStreamProcessNode", 426, AudioMediaType);
  return (unsigned int)AudioMediaType;
}

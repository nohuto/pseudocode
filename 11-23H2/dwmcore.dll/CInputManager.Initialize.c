/*
 * XREFs of ?Initialize@CInputManager@@UEAAJXZ
 * Callers:
 *     ?Initialize@CGlobalInputManager@@UEAAJXZ
 * Callees:
 *     ?Create@CGlobalMit@@SAJPEAVCComposition@@PEAPEAV1@@Z
 *     ?EnsureRenderThreadCanReceiveInputThreadMessages@CInputManager@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Reset@CMit@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CInputManager::Initialize(CInputManager *this)
{
  __int64 *v1; // rsi
  __int64 v3; // rcx
  signed __int32 CanReceiveInputThreadMessages; // eax
  __int64 v5; // rcx
  DWORD v6; // ebx
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 (__fastcall *v9)(__int64, char *); // rbp
  int v10; // eax
  HANDLE *v11; // rax
  __int64 v13; // rcx
  unsigned int v14; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CMit *v16; // [rsp+40h] [rbp+8h] BYREF

  v1 = (__int64 *)((char *)this + 32);
  v3 = *((_QWORD *)this + 4);
  if ( v3 )
  {
    *v1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  CanReceiveInputThreadMessages = CoreUICreate((__int64)v1);
  v6 = CanReceiveInputThreadMessages;
  if ( CanReceiveInputThreadMessages < 0 )
  {
    v14 = 51;
    goto LABEL_17;
  }
  v7 = *v1;
  v8 = *((_QWORD *)this + 5);
  v9 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v7 + 24LL);
  if ( v8 )
  {
    *((_QWORD *)this + 5) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  CanReceiveInputThreadMessages = v9(v7, (char *)this + 40);
  v6 = CanReceiveInputThreadMessages;
  if ( CanReceiveInputThreadMessages < 0 )
  {
    v14 = 54;
    goto LABEL_17;
  }
  CanReceiveInputThreadMessages = CInputManager::EnsureRenderThreadCanReceiveInputThreadMessages(this);
  v6 = CanReceiveInputThreadMessages;
  if ( CanReceiveInputThreadMessages < 0 )
  {
    v14 = 56;
    goto LABEL_17;
  }
  v10 = CGlobalMit::Create(*((struct CComposition **)this + 2), &v16);
  v6 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      19LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\input\\globalmit.cpp",
      (const char *)(unsigned int)v10);
    MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v6, 0x3Bu, 0LL);
    return v6;
  }
  v11 = (HANDLE *)v16;
  v6 = 0;
  *((_QWORD *)this + 3) = v16;
  if ( v11 )
  {
    CanReceiveInputThreadMessages = CMit::Reset(v11);
    v6 = CanReceiveInputThreadMessages;
    if ( CanReceiveInputThreadMessages < 0 )
    {
      v14 = 63;
LABEL_17:
      MilInstrumentationCheckHR_MaybeFailFast(v5, 0LL, 0, CanReceiveInputThreadMessages, v14, 0LL);
    }
  }
  return v6;
}

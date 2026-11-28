/*
 * XREFs of ??1CMarshalStream@CMarshaledInterface@@UEAA@XZ @ 0x180183360
 * Callers:
 *     ??_GCMarshalStream@CMarshaledInterface@@UEAAPEAXI@Z @ 0x180183BC0 (--_GCMarshalStream@CMarshaledInterface@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMarshaledInterface::CMarshalStream::~CMarshalStream(LPSTREAM *this)
{
  LPSTREAM v2; // rcx
  __int64 *v3; // rax
  IStream *v4; // rcx
  __int64 v5; // rcx
  LPSTREAM v6; // rcx
  LPSTREAM v7; // rcx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *this = (LPSTREAM)&CMarshaledInterface::CMarshalStream::`vftable';
  if ( this[2] )
  {
    if ( *((_DWORD *)this + 10) == GetCurrentThreadId() )
    {
      CoReleaseMarshalData(this[2]);
      v2 = this[2];
      if ( v2 )
      {
        this[2] = 0LL;
        ((void (__fastcall *)(LPSTREAM))v2->Release)(v2);
      }
    }
    else
    {
      v8 = 0LL;
      v3 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&v8);
      v4 = this[2];
      this[2] = 0LL;
      CoGetInterfaceAndReleaseStream(v4, &GUID_00000000_0000_0000_c000_000000000046, (LPVOID *)v3);
      v5 = v8;
      if ( v8 )
      {
        v8 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
  }
  v6 = this[4];
  if ( v6 )
  {
    this[4] = 0LL;
    ((void (__fastcall *)(LPSTREAM))v6->Release)(v6);
  }
  v7 = this[2];
  if ( v7 )
  {
    this[2] = 0LL;
    ((void (__fastcall *)(LPSTREAM))v7->Release)(v7);
  }
  *((_DWORD *)this + 3) = -1073741823;
}

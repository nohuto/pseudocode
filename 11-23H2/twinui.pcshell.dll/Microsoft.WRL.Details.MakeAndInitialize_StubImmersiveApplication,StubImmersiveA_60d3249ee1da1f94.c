/*
 * XREFs of ??$MakeAndInitialize@VStubImmersiveApplication@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVStubImmersiveApplication@@AEAPEBG@Z
 * Callers:
 *     ?TerminateInputApp@TouchKeyboardExperienceManager@@AEAAJPEBG@Z
 * Callees:
 *     ??0StubImmersiveApplication@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@StubImmersiveApplication@@QEAAJPEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<StubImmersiveApplication,StubImmersiveApplication,unsigned short const * &>(
        StubImmersiveApplication **a1,
        char **a2)
{
  StubImmersiveApplication *v4; // rax
  int v5; // edi
  StubImmersiveApplication *v6; // rbx
  __int64 v7; // r8
  const char *v8; // r9
  StubImmersiveApplication *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (StubImmersiveApplication *)operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = StubImmersiveApplication::StubImmersiveApplication(v4);
    v10 = v6;
    v5 = StubImmersiveApplication::RuntimeClassInitialize(v6, *a2, v7, v8);
    if ( v5 >= 0 )
    {
      if ( v6 )
      {
        (*(void (__fastcall **)(StubImmersiveApplication *))(*(_QWORD *)v6 + 8LL))(v6);
      }
      *a1 = v6;
      v5 = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}

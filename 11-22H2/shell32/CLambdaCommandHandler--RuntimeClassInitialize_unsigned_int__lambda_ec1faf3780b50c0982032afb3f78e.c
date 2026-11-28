/*
 * XREFs of CLambdaCommandHandler::RuntimeClassInitialize_unsigned_int__lambda_ec1faf3780b50c0982032afb3f78ef2c___ @ 0x1806BB1D4
 * Callers:
 *     Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_const_&_unsigned_int_const_&__lambda_ec1faf3780b50c0982032afb3f78ef2c___ @ 0x1806BB0F0 (Microsoft--WRL--Details--MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_cons.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18004B728 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18038C5F0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@.c)
 */

__int64 __fastcall CLambdaCommandHandler::RuntimeClassInitialize_unsigned_int__lambda_ec1faf3780b50c0982032afb3f78ef2c___(
        __int64 a1,
        int a2,
        unsigned int a3,
        _QWORD *a4)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  __int64 v10; // rax
  unsigned __int16 v11; // r8
  void *v13; // [rsp+20h] [rbp-38h]
  __int64 v14[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF

  v8 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>((__int64)v8);
    v9[2] = *a4;
    *v9 = &off_180708080;
  }
  else
  {
    v9 = 0LL;
  }
  v10 = *(_QWORD *)(a1 + 48);
  v14[0] = 0LL;
  v15 = v10;
  *(_QWORD *)(a1 + 48) = v9;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v14);
  if ( !*(_QWORD *)(a1 + 48) )
    return 2147942414LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 32) = a2;
  return TResourceStringAllocCopyEx<unsigned short *>(
           (HMODULE)&_ImageBase,
           a3,
           v11,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           v13,
           (char *)(a1 + 24));
}

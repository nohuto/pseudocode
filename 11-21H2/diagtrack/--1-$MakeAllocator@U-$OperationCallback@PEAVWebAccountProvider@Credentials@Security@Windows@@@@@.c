/*
 * XREFs of ??1?$MakeAllocator@U?$OperationCallback@PEAVWebAccountProvider@Credentials@Security@Windows@@@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180168AC8
 * Callers:
 *     ??$MakeAndInitialize@U?$OperationCallback@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@@U1@$$V@Details@WRL@Microsoft@@YAJPEAPEAU?$OperationCallback@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@@@Z @ 0x18013EE00 (--$MakeAndInitialize@U-$OperationCallback@PEAVWebTokenRequestResult@Core@Web@Authentication@Secu.c)
 *     ??$MakeAndInitialize@U?$OperationCallback@PEAVWebAccountProvider@Credentials@Security@Windows@@@@U1@$$V@Details@WRL@Microsoft@@YAJPEAPEAU?$OperationCallback@PEAVWebAccountProvider@Credentials@Security@Windows@@@@@Z @ 0x18013EFD8 (--$MakeAndInitialize@U-$OperationCallback@PEAVWebAccountProvider@Credentials@Security@Windows@@@.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::WRL::Details::MakeAllocator<OperationCallback<Windows::Security::Credentials::WebAccountProvider *>>::~MakeAllocator<OperationCallback<Windows::Security::Credentials::WebAccountProvider *>>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1, 1uLL);
}

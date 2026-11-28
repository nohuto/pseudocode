/*
 * XREFs of ??1?$OperationCallback@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@@UEAA@XZ @ 0x1801162FC
 * Callers:
 *     ??_E?$OperationCallback@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@@UEAAPEAXI@Z @ 0x1801162C0 (--_E-$OperationCallback@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@@UE.c)
 * Callees:
 *     <none>
 */

int __fastcall OperationCallback<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>::~OperationCallback<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>(
        __int64 a1)
{
  void **v1; // rax
  void *v3; // rcx

  v1 = &OperationCallback<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>::`vftable';
  *(_QWORD *)a1 = &OperationCallback<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>::`vftable';
  v3 = *(void **)(a1 + 16);
  if ( v3 )
  {
    LODWORD(v1) = CloseHandle(v3);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  return (int)v1;
}

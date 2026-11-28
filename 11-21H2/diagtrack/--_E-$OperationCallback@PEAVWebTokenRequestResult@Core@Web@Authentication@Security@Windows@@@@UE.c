/*
 * XREFs of ??_E?$OperationCallback@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@@UEAAPEAXI@Z @ 0x180161C60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$OperationCallback@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@@UEAA@XZ @ 0x180161C9C (--1-$OperationCallback@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@@UEA.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

void *__fastcall OperationCallback<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  OperationCallback<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>::~OperationCallback<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>();
  if ( (a2 & 1) != 0 )
    operator delete(a1, 0x18uLL);
  return a1;
}

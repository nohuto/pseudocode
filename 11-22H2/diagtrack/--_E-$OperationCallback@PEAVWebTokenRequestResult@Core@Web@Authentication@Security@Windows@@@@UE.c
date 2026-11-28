/*
 * XREFs of ??_E?$OperationCallback@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@@UEAAPEAXI@Z @ 0x180115E10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$OperationCallback@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@@UEAA@XZ @ 0x180115E4C (--1-$OperationCallback@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@@UEA.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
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

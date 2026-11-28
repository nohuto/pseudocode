/*
 * XREFs of ??_G?$OperationCallback@PEAVWebAccountProvider@Credentials@Security@Windows@@@@UEAAPEAXI@Z @ 0x1801E4900
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1?$OperationCallback@PEAVWebAccountProvider@Credentials@Security@Windows@@@@UEAA@XZ @ 0x1801E4144 (--1-$OperationCallback@PEAVWebAccountProvider@Credentials@Security@Windows@@@@UEAA@XZ.c)
 */

void *__fastcall OperationCallback<Windows::Security::Credentials::WebAccountProvider *>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  OperationCallback<Windows::Security::Credentials::WebAccountProvider *>::~OperationCallback<Windows::Security::Credentials::WebAccountProvider *>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}

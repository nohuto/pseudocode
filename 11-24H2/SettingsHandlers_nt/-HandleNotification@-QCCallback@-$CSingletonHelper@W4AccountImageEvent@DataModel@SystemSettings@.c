/*
 * XREFs of ?HandleNotification@?QCCallback@?$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAccountPictureSetting@34@UEAAXW4AccountImageEvent@34@@Z @ 0x180210D50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _HandleNotification__QCCallback___CSingletonHelper_W4AccountImageEvent_DataModel_SystemSettings___DataModel_SystemSettings__CAccountPictureSetting_34_UEAAXW4AccountImageEvent_34__Z(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  if ( (_DWORD)a2 )
  {
    if ( (unsigned int)(a2 - 1) > 1 )
      return result;
    a2 = 0LL;
  }
  else
  {
    LODWORD(a2) = 1;
  }
  return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 32) + 168LL))(a1 + 32, a2);
}

/*
 * XREFs of ?EnumItems@CDynamicStorage@@UEAAJPEAPEAUIEnumShellItems@@@Z @ 0x18049C760
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     CDynamicStorageEnum_CreateInstance @ 0x18049D4E8 (CDynamicStorageEnum_CreateInstance.c)
 */

__int64 __fastcall CDynamicStorage::EnumItems(CDynamicStorage *this, struct IEnumShellItems **a2)
{
  int Instance; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h]

  *a2 = 0LL;
  Instance = CDynamicStorageEnum_CreateInstance((char *)this - 8, a2, &GUID_70629033_e363_4a28_a567_0db78006e6d7);
  if ( Instance >= 0 )
  {
    Instance = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IEnumShellItems **))v5)(
                 v5,
                 &GUID_70629033_e363_4a28_a567_0db78006e6d7,
                 a2);
    (*(void (__fastcall **)())(*(_QWORD *)v5 + 16LL))();
  }
  return (unsigned int)Instance;
}

/*
 * XREFs of ?_CompareTimestamp@CBackstackAppSort@@IEBAHPEAUIBackstackApp@@0@Z @ 0x1801A5ABC
 * Callers:
 *     ?Compare@CBackstackAppSort@@QEBAHAEBV?$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z @ 0x1801A516C (-Compare@CBackstackAppSort@@QEBAHAEBV-$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

LONG __fastcall CBackstackAppSort::_CompareTimestamp(
        CBackstackAppSort *this,
        struct IBackstackApp *a2,
        struct IBackstackApp *a3)
{
  FILETIME FileTime2; // [rsp+30h] [rbp+8h] BYREF
  FILETIME FileTime1; // [rsp+38h] [rbp+10h] BYREF

  FileTime2 = (FILETIME)this;
  (*(void (__fastcall **)(struct IBackstackApp *, FILETIME *))(*(_QWORD *)a2 + 24LL))(a2, &FileTime2);
  (*(void (__fastcall **)(struct IBackstackApp *, FILETIME *))(*(_QWORD *)a3 + 24LL))(a3, &FileTime1);
  return CompareFileTime(&FileTime1, &FileTime2);
}

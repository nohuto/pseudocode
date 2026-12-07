/*
 * XREFs of ?_CompareTimestamp@CBackstackAppSort@@IEBAHPEAUIBackstackApp@@0@Z
 * Callers:
 *     ?Compare@CBackstackAppSort@@QEBAHAEBV?$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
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

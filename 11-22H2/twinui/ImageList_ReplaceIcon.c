/*
 * XREFs of ImageList_ReplaceIcon @ 0x18014B0D4
 * Callers:
 *     CreateBitmapFromIcon @ 0x18011ADE6 (CreateBitmapFromIcon.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     _GetProcFromComCtl32 @ 0x18014B230 (_GetProcFromComCtl32.c)
 */

int __stdcall ImageList_ReplaceIcon(HIMAGELIST himl, int i, HICON hicon)
{
  __int64 (__fastcall *v3)(HIMAGELIST, __int64, HICON); // rax

  v3 = (__int64 (__fastcall *)(HIMAGELIST, __int64, HICON))qword_18054ADC0;
  if ( qword_18054ADC0 == -1 )
  {
    GetProcFromComCtl32(&qword_18054ADC0, "ImageList_ReplaceIcon", hicon);
    v3 = (__int64 (__fastcall *)(HIMAGELIST, __int64, HICON))qword_18054ADC0;
  }
  if ( v3 )
    return v3(himl, 0xFFFFFFFFLL, hicon);
  else
    return -1;
}

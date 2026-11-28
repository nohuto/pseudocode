/*
 * XREFs of ?_Tidy@?$vector@UMonitorData@PaintBatch@@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@AEAAXXZ @ 0x1800D5C40
 * Callers:
 *     ??_E?$heap_implements@VPaintBatch@@@impl@winrt@@UEAAPEAXI@Z @ 0x1800CC3D4 (--_E-$heap_implements@VPaintBatch@@@impl@winrt@@UEAAPEAXI@Z.c)
 *     ??1PaintBatch@@UEAA@XZ @ 0x1805FC4E4 (--1PaintBatch@@UEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1?$com_ptr@UIFileExplorerGlobalSettingsInternal@@@winrt@@QEAA@XZ @ 0x18012EE10 (--1-$com_ptr@UIFileExplorerGlobalSettingsInternal@@@winrt@@QEAA@XZ.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x180251A54 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void __fastcall std::vector<PaintBatch::MonitorData>::_Tidy(void **a1)
{
  char *v1; // rbx
  char *v3; // rsi
  char *v4; // rcx
  __int64 v5; // rax
  unsigned __int64 v6; // rdx
  void *v7; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v1 = (char *)*a1;
  if ( *a1 )
  {
    v3 = (char *)a1[1];
    while ( v1 != v3 )
    {
      winrt::com_ptr<IFileExplorerGlobalSettingsInternal>::~com_ptr<IFileExplorerGlobalSettingsInternal>(v1);
      v1 += 40;
    }
    v4 = (char *)*a1;
    v5 = (_BYTE *)a1[2] - (_BYTE *)*a1;
    v7 = *a1;
    v6 = 8 * (v5 >> 3);
    v8 = v6;
    if ( v6 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v7, &v8);
      v4 = (char *)v7;
      v6 = v8;
    }
    operator delete(v4, v6);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}

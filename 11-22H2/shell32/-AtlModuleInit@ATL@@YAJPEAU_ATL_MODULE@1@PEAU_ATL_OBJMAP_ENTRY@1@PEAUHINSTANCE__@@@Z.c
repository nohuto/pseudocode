/*
 * XREFs of ?AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z @ 0x1800C81B4
 * Callers:
 *     ATL_DllMain @ 0x1800C7F30 (ATL_DllMain.c)
 * Callees:
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::AtlModuleInit(struct ATL::_ATL_MODULE *a1, struct ATL::_ATL_OBJMAP_ENTRY *a2, HINSTANCE a3)
{
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v6; // rax

  qword_180827B00 = (__int64)&unk_180828220;
  hinst = a3;
  qword_180827AF8 = (__int64)a3;
  hInstance = a3;
  dword_180827B08 = 0;
  hHeap = 0LL;
  InitializeCriticalSection(&Buf1);
  InitializeCriticalSection(&stru_180827B40);
  InitializeCriticalSection(&stru_180827B68);
  qword_180827B98 = 0LL;
  byte_180827BA0 = 1;
  dword_180827BB0 = 0;
  dword_180827BC0 = 0;
  qword_180827BB8 = 0LL;
  qword_180827BC8 = 0LL;
  v4 = qword_180827B00;
  if ( qword_180827B00 )
  {
    while ( *(_QWORD *)v4 )
    {
      LOBYTE(v3) = 1;
      (*(void (__fastcall **)(__int64))(v4 + 64))(v3);
      v6 = 72LL;
      v3 = 56LL;
      if ( _Module == 176 )
        v6 = 56LL;
      v4 += v6;
    }
  }
  dword_180827BD0 = 1;
  return 0LL;
}

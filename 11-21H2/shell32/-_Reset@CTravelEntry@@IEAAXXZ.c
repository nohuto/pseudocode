/*
 * XREFs of ?_Reset@CTravelEntry@@IEAAXXZ @ 0x1800B43DC
 * Callers:
 *     ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x1800B46DC (-Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z.c)
 *     ?UpdateExternal@CTravelEntry@@QEAAJPEAUIUnknown@@0@Z @ 0x1803FCF14 (-UpdateExternal@CTravelEntry@@QEAAJPEAUIUnknown@@0@Z.c)
 * Callees:
 *     ??$SafeRelease@UIHlinkBrowseContext@@@@YAXPEAPEAUIHlinkBrowseContext@@@Z @ 0x1800B4450 (--$SafeRelease@UIHlinkBrowseContext@@@@YAXPEAPEAUIHlinkBrowseContext@@@Z.c)
 *     ??$SafeRelease@UIHlink@@@@YAXPEAPEAUIHlink@@@Z @ 0x1800B4468 (--$SafeRelease@UIHlink@@@@YAXPEAPEAUIHlink@@@Z.c)
 *     Pidl_Set @ 0x1800E3E6C (Pidl_Set.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall CTravelEntry::_Reset(CTravelEntry *this, __int64 a2, __int64 a3, __int64 a4)
{
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx

  Pidl_Set((char *)this + 56, 0LL, a3, a4);
  v5 = (void *)*((_QWORD *)this + 5);
  if ( v5 )
  {
    operator delete(v5, 0x10uLL);
    *((_QWORD *)this + 5) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 8);
  if ( v6 )
  {
    GlobalFree(v6);
    *((_QWORD *)this + 8) = 0LL;
  }
  SafeRelease<IHlink>((char *)this + 96);
  SafeRelease<IHlinkBrowseContext>((char *)this + 104);
  v7 = (void *)*((_QWORD *)this + 10);
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 19) = 0;
  if ( v7 )
  {
    LocalFree(v7);
    *((_QWORD *)this + 10) = 0LL;
  }
  v8 = (void *)*((_QWORD *)this + 11);
  if ( v8 )
  {
    LocalFree(v8);
    *((_QWORD *)this + 11) = 0LL;
  }
}

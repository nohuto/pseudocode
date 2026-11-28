/*
 * XREFs of ?SetFileSystemBindData@ShellBindContextHelper@wil@@QEAAJPEAUIFileSystemBindData2@@@Z @ 0x1800BD348
 * Callers:
 *     ?SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z @ 0x1800BD228 (-SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     ?SetMode@ShellBindContextHelper@wil@@QEAAJK@Z @ 0x1800BD2A4 (-SetMode@ShellBindContextHelper@wil@@QEAAJK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::ShellBindContextHelper::SetFileSystemBindData(
        wil::ShellBindContextHelper *this,
        struct IFileSystemBindData2 *a2)
{
  __int64 result; // rax

  result = wil::ShellBindContextHelper::SetMode(this, 4096);
  if ( (int)result >= 0 )
  {
    if ( *(_QWORD *)this )
      return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, struct IFileSystemBindData2 *))(**(_QWORD **)this + 72LL))(
               *(_QWORD *)this,
               L"File System Bind Data",
               a2);
    else
      return 2147942414LL;
  }
  return result;
}

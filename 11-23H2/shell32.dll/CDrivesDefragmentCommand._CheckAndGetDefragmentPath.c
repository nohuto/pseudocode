/*
 * XREFs of ?_CheckAndGetDefragmentPath@CDrivesDefragmentCommand@@AEAAJXZ
 * Callers:
 *     ?GetState@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CDrivesDefragmentCommand::_CheckAndGetDefragmentPath(CDrivesDefragmentCommand *this)
{
  WCHAR *v1; // rbx
  __int64 result; // rax
  int v4[4]; // [rsp+30h] [rbp-488h] BYREF
  WCHAR Src[280]; // [rsp+40h] [rbp-478h] BYREF
  WCHAR Dst[280]; // [rsp+270h] [rbp-248h] BYREF

  v1 = (WCHAR *)((char *)this + 80);
  *((_WORD *)this + 40) = 0;
  memset_0(Src, 0, sizeof(Src));
  memset_0(Dst, 0, sizeof(Dst));
  v4[0] = 560;
  if ( (int)SKGetValueW(2LL, (__int64)L"MyComputer\\defragpath", 0LL, 0LL, (__int64)Src, (__int64)v4) < 0
    || !ExpandEnvironmentStringsW(Src, Dst, 0x118u)
    || (result = StringCchPrintfW(v1, 260LL, Dst, (unsigned int)(*((_DWORD *)this + 150) + 65)), (int)result < 0) )
  {
    if ( GetSystemDirectoryW(v1, 0x104u) && PathCchCombine(v1, 0x104uLL, v1, L"dfrgui.exe") >= 0 )
    {
      return 0LL;
    }
    else
    {
      result = 2147500037LL;
      *v1 = 0;
    }
  }
  return result;
}

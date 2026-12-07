/*
 * XREFs of ?what@ResultException@wil@@UEBAPEBDXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?create@shared_buffer@details@wil@@QEAA_NPEBX_K@Z
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z
 *     ?StringCchPrintfA@details@wil@@YAJPEAD_KPEBDZZ
 *     __security_check_cookie
 *     _alloca_probe
 */

const char *__fastcall wil::ResultException::what(
        wil::ResultException *this,
        __int64 a2,
        __int64 a3,
        const struct wil::FailureInfo *a4)
{
  volatile signed __int32 **v4; // rbx
  __int64 v5; // r8
  char Source[1024]; // [rsp+20h] [rbp-1418h] BYREF
  char v8[4096]; // [rsp+420h] [rbp-1018h] BYREF

  v4 = (volatile signed __int32 **)((char *)this + 192);
  if ( !*((_QWORD *)this + 24) )
  {
    wil::GetFailureLogString((wil *)v8, (unsigned __int16 *)0x800, (__int64)this + 24, a4);
    wil::details::StringCchPrintfA((wil::details *)Source, (char *)0x400, "%ws", v8);
    v5 = -1LL;
    do
    {
      ++v5;
    }
    while ( Source[v5] );
    wil::details::shared_buffer::create(v4, Source, (volatile signed __int32 *)(v5 + 1));
  }
  return (const char *)((unsigned __int64)(*v4 + 1) & -(__int64)(*v4 != 0LL));
}

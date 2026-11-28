/*
 * XREFs of ?Search@CDUIViewFrame@@UEAAJPEBGK@Z @ 0x1804AAE00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDUIViewFrame::Search(CDUIViewFrame *this, const unsigned __int16 *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 24);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v2 + 24LL))(v2, a2);
  else
    return 2147500037LL;
}

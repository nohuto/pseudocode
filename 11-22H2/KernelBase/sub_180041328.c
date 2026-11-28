/*
 * XREFs of sub_180041328 @ 0x180041328
 * Callers:
 *     sub_1800411C8 @ 0x1800411C8 (sub_1800411C8.c)
 * Callees:
 *     GetCPHashNode @ 0x1800413D0 (GetCPHashNode.c)
 */

__int64 sub_180041328()
{
  struct _PEB *v0; // rsi
  int ActiveCodePage; // edi
  int OemCodePage; // edi

  if ( byte_180381F88 )
  {
    qword_180383BC8 = 0LL;
    qword_180383BE8 = 0LL;
    dword_180381014 = 65001;
    dword_180381010 = 65001;
    dword_1803836F0 = 65001;
  }
  else
  {
    v0 = NtCurrentPeb();
    ActiveCodePage = v0->ActiveCodePage;
    if ( ActiveCodePage != 65001 )
    {
      if ( (int)GetCPHashNode(v0->ActiveCodePage) < 0 )
      {
        qword_180383BC8 = 0LL;
        dword_180381014 = 65001;
      }
      else
      {
        dword_180381014 = ActiveCodePage;
      }
    }
    OemCodePage = v0->OemCodePage;
    if ( OemCodePage != 65001 )
    {
      if ( (int)GetCPHashNode(v0->OemCodePage) < 0 )
      {
        qword_180383BE8 = 0LL;
        dword_180381010 = 65001;
      }
      else
      {
        dword_180381010 = OemCodePage;
      }
    }
    dword_1803836F0 = 0;
  }
  qword_1803836E8 = 0LL;
  return 0LL;
}

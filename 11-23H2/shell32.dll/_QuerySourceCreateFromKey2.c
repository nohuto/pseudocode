/*
 * XREFs of ?_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z
 * Callers:
 *     ?_InitSource@CAssocClsidElement@@MEAAJXZ
 *     ?_InitSource@CAssocPerceivedElement@@MEAAJXZ
 *     ?_InitSource@CAssocSystemExtElement@@MEAAJXZ
 *     ?_InitSourceFromKey@CAssocClientElement@@AEAAJPEAUHKEY__@@PEBGK@Z
 * Callees:
 *     ?_PathAppend@@YAHPEBG0PEAG_K@Z
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall _QuerySourceCreateFromKey2(
        __int64 a1,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct IQuerySource **a4)
{
  __int64 v6; // r8
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-238h] BYREF

  if ( a2 )
  {
    _PathAppend(a2, a3, v8);
  }
  else
  {
    StringCchCopyW((char *)v8, 260LL, (char *)a3);
  }
  return _QuerySourceCreateFromKey(a1, v8, v6, a4);
}

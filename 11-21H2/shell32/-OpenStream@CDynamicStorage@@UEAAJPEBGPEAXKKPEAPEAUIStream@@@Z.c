/*
 * XREFs of ?OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z @ 0x180417790
 * Callers:
 *     ?MoveElementTo@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@0K@Z @ 0x1804172B0 (-MoveElementTo@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@0K@Z.c)
 * Callees:
 *     DPA_Search @ 0x180101DEC (DPA_Search.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_GetStreamOrStorage@CDynamicStorage@@AEAAJHKAEBU_GUID@@PEAPEAX@Z @ 0x180417D10 (-_GetStreamOrStorage@CDynamicStorage@@AEAAJHKAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDynamicStorage::OpenStream(
        CDynamicStorage *this,
        const unsigned __int16 *a2,
        void *a3,
        unsigned int a4,
        unsigned int a5,
        struct IStream **a6)
{
  struct _DPA *v8; // rcx
  int v9; // eax
  const unsigned __int16 *pFind; // [rsp+30h] [rbp-38h] BYREF
  __int128 v12; // [rsp+38h] [rbp-30h]

  *a6 = 0LL;
  if ( a3 || a5 )
    return 2147942487LL;
  v8 = (struct _DPA *)*((_QWORD *)this + 4);
  pFind = a2;
  v12 = 0LL;
  v9 = DPA_Search(v8, &pFind, 0, CDynamicStorage::s_DataCompare, 0LL, 0);
  if ( v9 == -1 )
    return 2147680258LL;
  else
    return CDynamicStorage::_GetStreamOrStorage(this, v9, a4, &GUID_0000000c_0000_0000_c000_000000000046, (void **)a6);
}

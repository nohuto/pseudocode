/*
 * XREFs of ??0?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@H@Z @ 0x1800D5E00
 * Callers:
 *     ??0?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1802C3578 (--0-$basic_ostringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::stringbuf::stringbuf(__int64 a1, char a2)
{
  int v4; // edx
  int v5; // ecx
  int v6; // eax

  std::streambuf::streambuf(a1);
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)a1 = &std::stringbuf::`vftable';
  v4 = (4 * ((a2 & 1) == 0)) | 2;
  if ( (a2 & 2) != 0 )
    v4 = 4 * ((a2 & 1) == 0);
  v5 = v4 | 8;
  if ( (a2 & 8) == 0 )
    v5 = v4;
  v6 = v5 | 0x10;
  if ( (a2 & 4) == 0 )
    v6 = v5;
  *(_DWORD *)(a1 + 112) = v6;
  return a1;
}

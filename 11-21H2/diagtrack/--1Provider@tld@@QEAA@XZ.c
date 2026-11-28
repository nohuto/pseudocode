/*
 * XREFs of ??1Provider@tld@@QEAA@XZ @ 0x1801E1D30
 * Callers:
 *     ??1?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@QEAA@XZ @ 0x1801E1BA0 (--1-$unique_ptr@VProvider@tld@@U-$default_delete@VProvider@tld@@@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ?MetadataFree@Provider@tld@@CAXPEAE@Z @ 0x1801E3FF4 (-MetadataFree@Provider@tld@@CAXPEAE@Z.c)
 */

void __fastcall tld::Provider::~Provider(tld::Provider *this)
{
  unsigned __int8 *v2; // rcx

  EventUnregister(*((_QWORD *)this + 3));
  v2 = (unsigned __int8 *)*((_QWORD *)this + 4);
  if ( v2 != (unsigned __int8 *)&unk_18036F194 )
    tld::Provider::MetadataFree(v2);
}

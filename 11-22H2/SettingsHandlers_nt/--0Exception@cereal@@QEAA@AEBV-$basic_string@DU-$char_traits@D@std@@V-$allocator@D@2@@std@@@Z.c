/*
 * XREFs of ??0Exception@cereal@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800B03C4
 * Callers:
 *     ?search@Iterator@JSONInputArchive@cereal@@QEAAXPEBD@Z @ 0x1800B61AC (-search@Iterator@JSONInputArchive@cereal@@QEAAXPEBD@Z.c)
 * Callees:
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x18005ED04 (--0exception@std@@QEAA@QEBD@Z.c)
 */

std::exception *__fastcall cereal::Exception::Exception(std::exception *a1, const char *a2)
{
  if ( *((_QWORD *)a2 + 3) >= 0x10uLL )
    a2 = *(const char **)a2;
  std::exception::exception(a1, a2);
  *(_QWORD *)a1 = &cereal::Exception::`vftable';
  return a1;
}

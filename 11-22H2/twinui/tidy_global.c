/*
 * XREFs of tidy_global @ 0x18009BDD0
 * Callers:
 *     <none>
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x18009B844 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x18009B8D4 (--1_Lockit@std@@QEAA@XZ.c)
 *     _Deletegloballocale @ 0x18009BD78 (_Deletegloballocale.c)
 */

void tidy_global(void)
{
  char v0; // [rsp+30h] [rbp+8h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v0, 0);
  Deletegloballocale(&qword_18054B578);
  qword_18054B578 = 0LL;
  std::_Lockit::~_Lockit((std::_Lockit *)&v0);
}

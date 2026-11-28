/*
 * XREFs of tidy_global @ 0x18009BC80
 * Callers:
 *     <none>
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x18009B6F4 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x18009B784 (--1_Lockit@std@@QEAA@XZ.c)
 *     _Deletegloballocale @ 0x18009BC28 (_Deletegloballocale.c)
 */

void tidy_global(void)
{
  char v0; // [rsp+30h] [rbp+8h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v0, 0);
  Deletegloballocale(&qword_18054A558);
  qword_18054A558 = 0LL;
  std::_Lockit::~_Lockit((std::_Lockit *)&v0);
}

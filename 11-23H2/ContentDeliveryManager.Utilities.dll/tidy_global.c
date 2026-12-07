/*
 * XREFs of tidy_global
 * Callers:
 *     <none>
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z
 *     ??1_Lockit@std@@QEAA@XZ
 *     _Deletegloballocale
 */

void tidy_global(void)
{
  char v0; // [rsp+30h] [rbp+8h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v0, 0);
  Deletegloballocale(&qword_180195498);
  qword_180195498 = 0LL;
  std::_Lockit::~_Lockit((std::_Lockit *)&v0);
}

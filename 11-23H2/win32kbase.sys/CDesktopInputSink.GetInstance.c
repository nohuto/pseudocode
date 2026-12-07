/*
 * XREFs of ?GetInstance@CDesktopInputSink@@CAAEAV1@XZ
 * Callers:
 *     ?GetTransform@CDesktopInputSink@@SA_NPEAUtagINPUT_TRANSFORM@@@Z
 *     ?IsEqualByLuid@CDesktopInputSink@@SA_NPEBU_LUID@@@Z
 *     ?SetDesktopInputSink@CDesktopInputSink@@SA_NPEAXAEBU_LUID@@@Z
 *     InitializeInputComponents
 *     UnInitializeInputComponents
 * Callees:
 *     <none>
 */

struct CDesktopInputSink *CDesktopInputSink::GetInstance(void)
{
  if ( (dword_1C0287CA0 & 1) == 0 )
  {
    qword_1C0287CA8 = 0LL;
    qword_1C0287CB0 = 0LL;
    dword_1C0287CA0 |= 1u;
    xmmword_1C0287CB8 = 0LL;
  }
  return (struct CDesktopInputSink *)&qword_1C0287CA8;
}

/*
 * XREFs of ?GetInstance@CContentRects@@CAAEAV1@XZ
 * Callers:
 *     ?GetContentRects@CContentRects@@SA_NIPEAUtagRECT@@PEAI@Z
 *     ?GetCount@CContentRects@@SAIXZ
 *     ?SetContentRects@CContentRects@@SA_NIPEBUtagRECT@@@Z
 *     InitializeInputComponents
 * Callees:
 *     memset
 */

struct CContentRects *CContentRects::GetInstance(void)
{
  if ( (dword_1C028698C & 1) == 0 )
  {
    qword_1C028BE30 = 0LL;
    qword_1C028BE38 = 0LL;
    dword_1C028698C |= 1u;
    memset(&unk_1C028BE40, 0, 0x40uLL);
    dword_1C028BE80 = 0;
  }
  return (struct CContentRects *)&qword_1C028BE30;
}

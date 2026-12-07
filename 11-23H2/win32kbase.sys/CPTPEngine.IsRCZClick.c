/*
 * XREFs of ?IsRCZClick@CPTPEngine@@AEAAHPEAUPTPInput@@PEAUCContactState@@PEAPEAUtagPOINT@@@Z
 * Callers:
 *     ?DoTPButtonProcessing@CPTPEngine@@AEAAHPEAUPTPInput@@HKPEAH@Z
 * Callees:
 *     PtInRect
 */

__int64 __fastcall CPTPEngine::IsRCZClick(
        const RECT *this,
        struct PTPInput *a2,
        struct CContactState *a3,
        struct tagPOINT **a4)
{
  unsigned int v4; // edi
  unsigned __int64 v5; // rbx
  const RECT *v8; // r11
  unsigned int v10; // eax
  unsigned int left; // r15d
  struct tagPOINT *v12; // r9
  __int64 v13; // rsi
  const RECT *v14; // rcx
  int v15; // r8d
  struct CContactState *v16; // r10
  BOOL v17; // eax
  unsigned __int64 v18; // rdx
  bool v19; // cl

  v4 = 0;
  v5 = 0LL;
  v8 = this;
  if ( (this[29].right & 2) == 0 )
  {
    return 0LL;
  }
  v10 = *((_DWORD *)a2 + 12);
  if ( v10 )
  {
    left = this[1].left;
    v12 = (struct tagPOINT *)((char *)a2 + 96);
    v13 = v10;
    do
    {
      if ( (v8[25 * (v12[-5].y % left) + 75].right & 0x20000000) != 0 )
      {
        v17 = PtInRect(v8 + 242, *v12) && PtInRect(v14, *(POINT *)((char *)v16 + 24));
        if ( (v15 & 1) != 0 )
        {
          v17 = v17 && (v15 & 0x40) == 0 && (v15 & 0x10000000) == 0;
        }
        v18 = *((_QWORD *)v16 + 10);
        v19 = v18 > v5 || v18 == v5 && v17;
        if ( a3 )
        {
          v19 = v16 == a3;
        }
        if ( v19 )
        {
          v5 = *((_QWORD *)v16 + 10);
          *a4 = v12;
          v4 = v17;
        }
      }
      v12 += 12;
      --v13;
    }
    while ( v13 );
  }
  return v4;
}

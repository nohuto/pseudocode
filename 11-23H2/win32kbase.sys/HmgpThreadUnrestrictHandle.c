/*
 * XREFs of ?HmgpThreadUnrestrictHandle@@YAXI@Z
 * Callers:
 *     ??1ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ?OnThreadTermination@ThreadRestrictNewHandlesRegion@@QEAAXXZ
 * Callees:
 *     ??0HANDLELOCK@@QEAA@IHHH@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

void __fastcall HmgpThreadUnrestrictHandle(unsigned int a1)
{
  struct OBJECT *v1; // rax
  __int16 v2; // cx
  _BYTE v3[8]; // [rsp+30h] [rbp-28h] BYREF
  int v4; // [rsp+38h] [rbp-20h]

  HANDLELOCK::HANDLELOCK((HANDLELOCK *)v3, a1, 1);
  if ( v4 )
  {
    v1 = HANDLELOCK::pObj((HANDLELOCK *)v3);
    v2 = *((_WORD *)v1 + 7);
    if ( (v2 & 0x2000) != 0 )
    {
      *((_WORD *)v1 + 7) = v2 & 0xDFFF;
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)v3);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)v3);
}

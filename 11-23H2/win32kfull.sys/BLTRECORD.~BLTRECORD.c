/*
 * XREFs of ??1BLTRECORD@@QEAA@XZ
 * Callers:
 *     ?GreRectBlt@@YAHAEAVDCOBJ@@PEAVERECTL@@@Z
 *     GreMaskBlt
 *     GrePlgBlt
 *     GreStretchBltInternal
 * Callees:
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 */

void __fastcall BLTRECORD::~BLTRECORD(BLTRECORD *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 53);
  if ( (v1 & 0x20007) != 0 )
  {
    if ( (v1 & 0x20000) != 0 )
    {
      if ( *((_QWORD *)this + 10) )
      {
        DEC_SHARE_REF_CNT();
        v1 = *((_DWORD *)this + 53);
      }
      *((_QWORD *)this + 10) = 0LL;
    }
    if ( (v1 & 2) != 0 )
    {
      EXLATEOBJ::vAltUnlock((Gre::Base **)this + 11);
    }
    if ( (*((_DWORD *)this + 53) & 4) != 0 )
    {
      RGNOBJ::vDeleteRGNOBJ((__int64)this + 104);
    }
  }
}

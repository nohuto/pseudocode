/*
 * XREFs of ?HmgLockExFastOpt@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EH@Z
 * Callers:
 *     ?vLockIgnoreAttributes@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     HmgLockEx
 * Callees:
 *     ??0HANDLELOCK@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@HHH@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

struct _BASEOBJECT *__fastcall HmgLockExFastOpt(
        struct Gre::Base::SESSION_GLOBALS *a1,
        struct HOBJ__ *a2,
        char a3,
        int a4)
{
  __int16 v5; // edi^2
  struct OBJECT *v7; // rbx
  struct _KTHREAD *CurrentThread; // rdi
  __int16 v9; // ax
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  int v12; // [rsp+38h] [rbp-30h]

  v5 = WORD1(a2);
  v7 = 0LL;
  HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v11, a1, a2, 1, a4);
  if ( v12 )
  {
    if ( *(_BYTE *)(v11 + 14) == a3 && *(_WORD *)(v11 + 12) == v5 && (!a4 || (*(_BYTE *)(v11 + 15) & 0x20) != 0) )
    {
      CurrentThread = KeGetCurrentThread();
      v7 = HANDLELOCK::pObj((HANDLELOCK *)&v11);
      v9 = *((_WORD *)v7 + 6);
      if ( !v9 || *((struct _KTHREAD **)v7 + 2) == CurrentThread )
      {
        *((_QWORD *)v7 + 2) = CurrentThread;
        *((_WORD *)v7 + 6) = v9 + 1;
      }
      else
      {
        v7 = 0LL;
      }
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v11);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v11);
  return v7;
}

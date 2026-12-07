/*
 * XREFs of HmgMarkLazyDelete
 * Callers:
 *     <none>
 * Callees:
 *     ??0HANDLELOCK@@QEAA@XZ
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?vLockHandle@HANDLELOCK@@AEAAXIHHH@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

__int64 __fastcall HmgMarkLazyDelete(unsigned int a1, char a2, _DWORD *a3)
{
  unsigned int v6; // edi
  int v7; // eax
  __int64 v8; // rbx
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  int v11; // [rsp+38h] [rbp-18h]

  HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v10);
  v6 = 1;
  if ( v11 )
  {
    v8 = v10;
  }
  else
  {
    HANDLELOCK::vLockHandle((HANDLELOCK *)&v10, (unsigned __int16)a1 | (a1 >> 8) & 0xFF0000, 1, 0, 0);
    v7 = v11;
    if ( !v11 )
    {
      goto LABEL_12;
    }
    v8 = v10;
    if ( *(_BYTE *)(v10 + 14) != a2 || *(_WORD *)(v10 + 12) != HIWORD(a1) )
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v10);
      v7 = v11;
      v8 = v10;
    }
    if ( !v7 )
    {
LABEL_12:
      v6 = 0;
      goto LABEL_9;
    }
  }
  *a3 = 0;
  HANDLELOCK::pObj((HANDLELOCK *)&v10);
  if ( *((_DWORD *)HANDLELOCK::pObj((HANDLELOCK *)&v10) + 2) )
  {
    *(_BYTE *)(v8 + 15) |= 2u;
    *a3 = 1;
  }
  *(_QWORD *)(v8 + 16) = 0LL;
  HANDLELOCK::vUnlock((HANDLELOCK *)&v10);
  v7 = v11;
LABEL_9:
  if ( v7 )
  {
    HANDLELOCK::vUnlock((HANDLELOCK *)&v10);
  }
  return v6;
}

/*
 * XREFs of GreMakeBitmapNonStock
 * Callers:
 *     ?vDec_cRef@SURFACE@@QEAAXXZ
 * Callees:
 *     ?bDIBSection@SURFACE@@QEAAHXZ
 *     HmgLockAndModifyHandleType
 *     HmgLockEx
 *     HmgSetOwner
 */

unsigned __int64 __fastcall GreMakeBitmapNonStock(struct HOBJ__ *a1)
{
  unsigned __int64 v1; // rdi
  struct _BASEOBJECT *v3; // rbx
  __int64 v4; // rbp
  struct OBJECT *v5; // rcx

  v1 = 0LL;
  v3 = HmgLockEx(a1, 5, 0);
  v4 = *(_QWORD *)(SGDGetSessionState() + 24);
  if ( v3 )
  {
    if ( (!(unsigned int)SURFACE::bDIBSection(v3) || !*((_WORD *)v3 + 50) && *((_DWORD *)v3 + 54))
      && a1 != *(struct HOBJ__ **)(*(_QWORD *)(v4 + 3168) + 168LL)
      && ((unsigned int)a1 & 0x800000) != 0 )
    {
      v1 = (unsigned __int64)a1 & 0xFFFFFFFFFF7FFFFFuLL;
      if ( *((_DWORD *)v3 + 42) )
      {
        if ( _bittest((const signed __int32 *)v3, 0x17u) )
        {
          *((_WORD *)v3 + 51) |= 0x400u;
        }
      }
      else if ( (unsigned int)HmgLockAndModifyHandleType(v5, (unsigned __int64)a1 & 0xFFFFFFFFFF7FFFFFuLL) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v4 + 6484));
        *((_QWORD *)v3 + 4) = v1;
        *((_WORD *)v3 + 51) &= ~0x200u;
        HmgSetOwner((struct HOBJ__ *)((unsigned __int64)a1 & 0xFFFFFFFFFF7FFFFFuLL), 0x80000002, 5);
      }
      else
      {
        v1 = 0LL;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)v3 + 3);
  }
  return v1;
}

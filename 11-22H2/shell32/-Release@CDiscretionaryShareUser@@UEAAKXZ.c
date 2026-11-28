/*
 * XREFs of ?Release@CDiscretionaryShareUser@@UEAAKXZ @ 0x1805AC2F0
 * Callers:
 *     ?Release@CDiscretionaryShareUser@@W7EAAKXZ @ 0x18017DCC0 (-Release@CDiscretionaryShareUser@@W7EAAKXZ.c)
 *     ?Release@CDiscretionaryShareUser@@WBA@EAAKXZ @ 0x18017DCE0 (-Release@CDiscretionaryShareUser@@WBA@EAAKXZ.c)
 *     CDiscretionaryShareUser_CreateInstance @ 0x1805B1244 (CDiscretionaryShareUser_CreateInstance.c)
 * Callees:
 *     ??_ECDiscretionaryShareUser@@UEAAPEAXI@Z @ 0x1805A9530 (--_ECDiscretionaryShareUser@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CDiscretionaryShareUser::Release(CDiscretionaryShareUser *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CDiscretionaryShareUser::`vector deleting destructor'(this, 1);
  return v1;
}

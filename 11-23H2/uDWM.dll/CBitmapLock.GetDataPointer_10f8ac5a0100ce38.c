/*
 * XREFs of ?GetDataPointer@CBitmapLock@@UEAAJPEAIPEAPEAE@Z
 * Callers:
 *     ?GetDataPointer@CBitmapLock@@W7EAAJPEAIPEAPEAE@Z
 * Callees:
 *     ??1?$CGuard@VCMTALock@@@@QEAA@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CBitmapLock::GetDataPointer(CBitmapLock *this, unsigned int *a2, unsigned __int8 **a3)
{
  char *v5; // rcx
  unsigned int v7; // ebx
  char *v9; // [rsp+40h] [rbp+8h] BYREF

  v5 = (char *)this - 56;
  v9 = v5;
  if ( v5[48] )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(v5 + 8));
  }
  if ( a3 )
  {
    if ( a2 )
    {
      if ( *((_BYTE *)this + 16) )
      {
        v7 = 0;
        *a2 = *((_DWORD *)this + 16);
        *a3 = (unsigned __int8 *)*((_QWORD *)this + 7);
      }
      else
      {
        v7 = -2003292412;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2003292412, 0xA0u);
      }
    }
    else
    {
      v7 = -2147024809;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024809, 0x9Eu);
    }
  }
  else
  {
    v7 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024809, 0x9Du);
  }
  CGuard<CMTALock>::~CGuard<CMTALock>((__int64 *)&v9);
  return v7;
}

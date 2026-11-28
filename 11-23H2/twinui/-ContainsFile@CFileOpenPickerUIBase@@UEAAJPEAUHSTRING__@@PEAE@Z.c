/*
 * XREFs of ?ContainsFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x18030F9E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18027D664 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x18030577C (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 */

__int64 __fastcall CFileOpenPickerUIBase::ContainsFile(CFileOpenPickerUIBase *this, HSTRING a2, bool *a3)
{
  int Lpcwstr; // ebx
  unsigned __int8 **v6; // r9
  __int64 v7; // rcx
  int *v9; // [rsp+20h] [rbp-68h]
  unsigned __int8 *v10; // [rsp+40h] [rbp-48h] BYREF
  HSTRING v11; // [rsp+48h] [rbp-40h] BYREF

  v11 = a2;
  *a3 = 0;
  Lpcwstr = Windows::Internal::String::GetLpcwstr(&v11, (PCWSTR *)&v10);
  if ( Lpcwstr >= 0 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)&v10[2 * v7] );
    *a3 = (int)CByteHashTable::_GetValue(
                 (CFileOpenPickerUIBase *)((char *)this + 104),
                 v10,
                 2 * (int)v7 + 2,
                 v6,
                 v9,
                 0LL,
                 0) >= 0;
  }
  return (unsigned int)Lpcwstr;
}

/*
 * XREFs of ?CreateInstance@CKeyboardLayoutData@@SAJPEBGPEAPEAV1@@Z
 * Callers:
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCKeyboardLayoutData@@QEAAPEAXI@Z
 *     ?Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z
 */

__int64 __fastcall CKeyboardLayoutData::CreateInstance(const unsigned __int16 *a1, struct CKeyboardLayoutData **a2)
{
  int v4; // edi
  CKeyboardLayoutData *v5; // rax
  CKeyboardLayoutData *v6; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (CKeyboardLayoutData *)operator new(56LL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *(_QWORD *)v5 = 0LL;
    *((_QWORD *)v5 + 1) = 0LL;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    *((_QWORD *)v5 + 4) = 0LL;
    *((_QWORD *)v5 + 5) = 0LL;
    *((_DWORD *)v5 + 12) = 1;
    *((_BYTE *)v5 + 52) = 0;
    v4 = CKeyboardLayoutData::Initialize(v5, a1);
    if ( v4 < 0 )
    {
      CKeyboardLayoutData::`scalar deleting destructor'(v6);
    }
    else
    {
      *a2 = v6;
    }
  }
  return (unsigned int)v4;
}

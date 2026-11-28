/*
 * XREFs of ?EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z @ 0x180293824
 * Callers:
 *     SHGetFolderTypeFromCanonicalName @ 0x1802974F0 (SHGetFolderTypeFromCanonicalName.c)
 *     ?GetCategories@CBaseCategorizer@@UEAAJHPEAPEAUICategoryDescriptionArray@@@Z @ 0x1802D9210 (-GetCategories@CBaseCategorizer@@UEAAJHPEAPEAUICategoryDescriptionArray@@@Z.c)
 *     ResetFileClassIcon @ 0x18053C698 (ResetFileClassIcon.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CByteHashTable::EnumCallback(
        CByteHashTable *this,
        int (*a2)(const unsigned __int8 *, unsigned int, const unsigned __int8 *, unsigned int, void *),
        void *a3)
{
  __int64 v3; // rbx
  int i; // r9d
  __int64 **v8; // rsi
  int v9; // eax

  v3 = 0LL;
  for ( i = 1; (unsigned int)v3 < *((_DWORD *)this + 3); v3 = (unsigned int)(v3 + 1) )
  {
    if ( !i )
      break;
    v8 = *(__int64 ***)(*((_QWORD *)this + 2) + 8 * v3);
    while ( v8 )
    {
      v9 = ((__int64 (__fastcall *)(char *, _QWORD, char *, _QWORD, void *))a2)(
             (char *)v8 + *((unsigned int *)this + 8),
             *((unsigned int *)v8 + 2),
             (char *)v8 + *((unsigned int *)this + 7),
             *((unsigned int *)this + 6),
             a3);
      v8 = (__int64 **)*v8;
      i = v9;
    }
  }
}

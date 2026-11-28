/*
 * XREFs of ??_G?$DynamicConfig@K@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801D0CB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180045DEC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::`scalar deleting destructor'(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl

  v4 = a2;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(a1, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(a1);
  return a1;
}

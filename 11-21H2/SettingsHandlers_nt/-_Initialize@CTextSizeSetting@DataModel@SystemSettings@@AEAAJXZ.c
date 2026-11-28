/*
 * XREFs of ?_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180055658
 * Callers:
 *     ?GetNamedValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180052090 (-GetNamedValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 *     ?GetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180053560 (-GetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180054900 (-SetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180022D30 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTextSizeSetting::_Initialize(
        SystemSettings::DataModel::CTextSizeSetting *this)
{
  unsigned int i; // esi
  __int64 v3; // rdi
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdi
  __int64 v6; // rax
  unsigned __int64 v7; // r8
  unsigned int *v8; // rdx
  void *v10; // [rsp+48h] [rbp+10h] BYREF

  for ( i = 100; i <= 0xC8; i += 10 )
  {
    v3 = *((_QWORD *)this + 28);
    v4 = *((_QWORD *)this + 30);
    if ( v3 != v4 )
      goto LABEL_15;
    v5 = v3 + 1;
    if ( v5 > 0xFFFFFFFE )
      continue;
    if ( v5 <= v4 )
      goto LABEL_15;
    v6 = 2 * v4;
    if ( is_mul_ok(v4, 2uLL) )
    {
      v7 = v4 + 4096;
      if ( *((_QWORD *)this + 30) <= 0x1000uLL )
        v7 = v6;
      if ( v5 <= v7 )
      {
        v5 = v7;
        if ( v7 > 0xFFFFFFFE )
          v5 = 4294967294LL;
      }
      v10 = 0LL;
      if ( is_mul_ok(v5, 4uLL)
        && (int)CTCoAllocPolicy::Realloc(
                  (IMalloc *)&v10,
                  (v5 * (unsigned __int128)4uLL) >> 64,
                  *((void **)this + 27),
                  4 * v5,
                  &v10) >= 0 )
      {
        *((_QWORD *)this + 27) = v10;
        *((_QWORD *)this + 30) = v5;
LABEL_15:
        v8 = (unsigned int *)(*((_QWORD *)this + 27) + 4 * (*((_QWORD *)this + 28))++);
        if ( v8 )
          *v8 = i;
        continue;
      }
    }
  }
  return 0LL;
}

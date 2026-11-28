/*
 * XREFs of ?PropVariantClear@details@tip2@@YAJPEAUtagPROPVARIANT@@@Z @ 0x180149A10
 * Callers:
 *     ??_Gtest_flag@tip2@@QEAAPEAXI@Z @ 0x18014766C (--_Gtest_flag@tip2@@QEAAPEAXI@Z.c)
 *     ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z @ 0x18014B06C (-get_or_add_flag_under_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z.c)
 *     ?set_value@test_flag@tip2@@QEAAXPEBG@Z @ 0x18014BFF4 (-set_value@test_flag@tip2@@QEAAXPEBG@Z.c)
 * Callees:
 *     CoTaskMemFree @ 0x180107390 (CoTaskMemFree.c)
 */

__int64 __fastcall tip2::details::PropVariantClear(tip2::details *this, struct tagPROPVARIANT *a2)
{
  unsigned int v2; // ebx
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  bool v13; // zf
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  void *v20; // rcx

  v2 = 0;
  if ( !this )
    return 0LL;
  v5 = *(unsigned __int16 *)this;
  if ( v5 > 0x40 )
  {
    if ( v5 != 72 )
    {
      if ( v5 != 4095 )
      {
        v13 = v5 == 0xFFFF;
        goto LABEL_30;
      }
      v20 = (void *)*((_QWORD *)this + 2);
LABEL_24:
      if ( v20 )
        CoTaskMemFree(v20);
      goto LABEL_26;
    }
LABEL_23:
    v20 = (void *)*((_QWORD *)this + 1);
    goto LABEL_24;
  }
  if ( v5 == 64 )
    goto LABEL_26;
  if ( v5 > 0xB )
  {
    v14 = v5 - 16;
    if ( !v14 )
      goto LABEL_26;
    v15 = v14 - 1;
    if ( !v15 )
      goto LABEL_26;
    v16 = v15 - 1;
    if ( !v16 )
      goto LABEL_26;
    v17 = v16 - 1;
    if ( !v17 )
      goto LABEL_26;
    v18 = v17 - 1;
    if ( !v18 )
      goto LABEL_26;
    v19 = v18 - 1;
    if ( !v19 )
      goto LABEL_26;
    if ( v19 - 9 > 1 )
      goto LABEL_31;
    goto LABEL_23;
  }
  if ( v5 == 11 )
    goto LABEL_26;
  if ( !v5 )
    goto LABEL_26;
  v6 = v5 - 1;
  if ( !v6 )
    goto LABEL_26;
  v7 = v6 - 1;
  if ( !v7 )
    goto LABEL_26;
  v8 = v7 - 1;
  if ( !v8 )
    goto LABEL_26;
  v9 = v8 - 1;
  if ( !v9 )
    goto LABEL_26;
  v10 = v9 - 1;
  if ( !v10 )
    goto LABEL_26;
  v11 = v10 - 1;
  if ( !v11 )
    goto LABEL_26;
  v12 = v11 - 1;
  if ( !v12 )
    goto LABEL_26;
  v13 = v12 == 3;
LABEL_30:
  if ( !v13 )
LABEL_31:
    v2 = -2147286953;
LABEL_26:
  *(_OWORD *)this = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  return v2;
}

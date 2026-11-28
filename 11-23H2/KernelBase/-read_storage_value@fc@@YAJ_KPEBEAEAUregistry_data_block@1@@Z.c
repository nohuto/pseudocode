/*
 * XREFs of ?read_storage_value@fc@@YAJ_KPEBEAEAUregistry_data_block@1@@Z @ 0x1800E8250
 * Callers:
 *     ?try_get_registry_value@fc@@YAJPEAUHKEY__@@PEBGAEAUregistry_data_block@1@@Z @ 0x1800E98D4 (-try_get_registry_value@fc@@YAJPEAUHKEY__@@PEBGAEAUregistry_data_block@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?clear@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ @ 0x1800DE028 (-clear@-$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ.c)
 *     ?reserve@?$vector_nothrow@E@fc@@QEAA_N_K@Z @ 0x1800E87D0 (-reserve@-$vector_nothrow@E@fc@@QEAA_N_K@Z.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

__int64 __fastcall fc::read_storage_value(
        fc *this,
        __int64 a2,
        unsigned __int8 *a3,
        struct fc::registry_data_block *a4)
{
  const unsigned __int8 *v4; // rdi
  __int64 v8; // rdx
  unsigned int v9; // ebx
  size_t v11; // rbx
  unsigned __int64 v12; // r8
  unsigned __int8 v13; // al
  int v14; // r10d
  int v15; // ecx
  unsigned __int8 *v16; // r9
  unsigned __int8 *v17; // rdx
  int v18; // eax
  int v19; // edx
  unsigned int v20; // ecx
  int v21; // eax
  size_t i; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a3 + 8;
  fc::vector_nothrow<fc::change_sequence>::clear((__int64)(a3 + 8));
  if ( (unsigned __int64)this <= 0xD )
  {
    v8 = 355LL;
LABEL_3:
    v9 = -2147024774;
LABEL_4:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v8, (int)"FC\\fc_utilities.h", (const char *)v9);
    return v9;
  }
  v11 = *(_QWORD *)a2;
  if ( this != (fc *)(*(_QWORD *)a2 + 13LL) )
  {
    v8 = 363LL;
    goto LABEL_3;
  }
  v12 = v11 + a2 + 8;
  v13 = *(_BYTE *)(v12 + 4);
  a3[4] = v13;
  if ( v13 )
  {
    v9 = -2147023267;
    v8 = 370LL;
    goto LABEL_4;
  }
  v14 = *(_DWORD *)v12;
  v15 = 0;
  *(_DWORD *)a3 = *(_DWORD *)v12;
  v16 = (unsigned __int8 *)(a2 + 8);
  v17 = (unsigned __int8 *)(a2 + 8);
  if ( a2 + 8 >= v12 )
  {
    v19 = 0;
  }
  else
  {
    do
    {
      v18 = *v17++;
      v15 = v18 + 31 * v15;
    }
    while ( (unsigned __int64)v17 < v12 );
    v19 = v15;
    do
    {
      v20 = (((v15 << 13) ^ (unsigned int)v15) >> 17) ^ (v15 << 13) ^ v15;
      v15 = (32 * v20) ^ v20;
      v21 = *v16++;
      v19 ^= v15 ^ v21;
    }
    while ( (unsigned __int64)v16 < v12 );
  }
  if ( v14 != v19 )
  {
    v9 = -2147024883;
    v8 = 376LL;
    goto LABEL_4;
  }
  if ( v11 > *((_QWORD *)v4 + 1) && !(unsigned __int8)fc::vector_nothrow<unsigned char>::reserve(v4, v11) )
  {
    v9 = -2147024882;
    v8 = 379LL;
    goto LABEL_4;
  }
  for ( i = *((_QWORD *)v4 + 2); i < v11; ++i )
    *(_BYTE *)(i + *(_QWORD *)v4) = 0;
  *((_QWORD *)v4 + 2) = v11;
  memcpy_0(*(void **)v4, (const void *)(a2 + 8), v11);
  return 0LL;
}

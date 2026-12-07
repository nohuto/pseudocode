/*
 * XREFs of ?CloneSaDeviceParams@@YAJPEBUSaDeviceParams@@PEAPEAU1@@Z
 * Callers:
 *     ?GetSaDeviceParams@CSaDeviceProxy@@UEAAJPEAPEAUSaDeviceParams@@@Z
 *     ?RuntimeClassInitialize@CSaDeviceProxy@@QEAAJPEBUSaDeviceParams@@PEAUEndpointCharacteristicsDescriptor@@PEAUIDeviceGraphObjectsStore@@W4_AUDCLNT_SHAREMODE@@KAEAUSaDeviceResourceParams@@AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEBU_GUID@@6@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GSaDeviceParams@@QEAAPEAXI@Z
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memcpy_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CloneSaDeviceParams(const struct SaDeviceParams *a1, void ***a2)
{
  void **v4; // rax
  void **v5; // rdi
  const WCHAR *v6; // rbp
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rbx
  unsigned int v9; // ebx
  __int64 v10; // rdx
  char *v12; // rcx
  __int64 v13; // rdx
  unsigned __int64 v14; // rsi
  signed __int64 v15; // rbp
  unsigned __int64 v16; // r8
  char *v17; // r9
  __int16 v18; // ax
  char *v19; // rax
  __int64 v20; // rax
  unsigned __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rbx
  void *v24; // rax
  size_t v25; // rax
  __int64 v26; // rax
  __int64 v27; // rbx
  void *v28; // rax
  size_t v29; // rax
  unsigned __int64 v30; // r8
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0LL;
  v4 = (void **)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    memset_0(v4, 0, 0x70uLL);
  }
  else
  {
    v5 = 0LL;
  }
  if ( !v5 )
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2300LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)0x8007000ELL);
    return v9;
  }
  v6 = *(const WCHAR **)a1;
  v7 = -1LL;
  do
  {
    ++v7;
  }
  while ( v6[v7] );
  *v5 = 0LL;
  v8 = v7 + 1;
  if ( v7 + 1 < v7 || (*v5 = 0LL, !is_mul_ok(v8, 2uLL)) )
  {
    v9 = -2147024362;
LABEL_8:
    v10 = 2302LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)v9);
    SaDeviceParams::`scalar deleting destructor'((SaDeviceParams *)v5);
    return v9;
  }
  v12 = (char *)CoTaskMemAlloc(2 * v8);
  *v5 = v12;
  if ( !v12 )
  {
    v9 = -2147024882;
    goto LABEL_8;
  }
  if ( v8 > 0x7FFFFFFF )
  {
LABEL_44:
    *(_WORD *)v12 = 0;
    goto LABEL_27;
  }
  if ( v7 >= 0x7FFFFFFF )
  {
    if ( v7 == -1LL )
    {
      goto LABEL_27;
    }
    goto LABEL_44;
  }
  if ( !v6 )
  {
    v6 = &LocaleName;
    v7 = 0LL;
  }
  if ( v8 )
  {
    v13 = 0LL;
    v14 = v7 - v8;
    v15 = (char *)v6 - v12;
    v16 = v8;
    v17 = v12;
    do
    {
      if ( !(v8 + v14) )
      {
        break;
      }
      v18 = *(_WORD *)&v12[v15];
      if ( !v18 )
      {
        break;
      }
      *(_WORD *)v12 = v18;
      v12 += 2;
      ++v13;
      --v8;
    }
    while ( v8 );
    v19 = v12 - 2;
    if ( v8 )
    {
      v19 = v12;
    }
    *(_WORD *)v19 = 0;
    v20 = v13 - 1;
    if ( v8 )
    {
      v20 = v13;
    }
    v21 = v16 - v20;
    if ( v8 && v21 > 1 )
    {
      v30 = 2 * v21;
      if ( v30 > 2 )
      {
        memset_0(&v17[2 * v20 + 2], 0, v30 - 2);
      }
    }
  }
LABEL_27:
  v22 = *((_QWORD *)a1 + 2);
  if ( v22 )
  {
    v23 = *(unsigned __int16 *)(v22 + 16);
    v24 = CoTaskMemAlloc(v23 + 18);
    v5[2] = v24;
    if ( !v24 )
    {
      v10 = 2308LL;
LABEL_36:
      v9 = -2147024882;
      goto LABEL_9;
    }
    v25 = CTCoAllocPolicy::_CoTaskMemSize(v24);
    memset_0(v5[2], 0, v25);
    memcpy_0(v5[2], *((const void **)a1 + 2), v23 + 18);
  }
  v26 = *((_QWORD *)a1 + 3);
  if ( v26 )
  {
    v27 = *(unsigned __int16 *)(v26 + 16);
    v28 = CoTaskMemAlloc(v27 + 18);
    v5[3] = v28;
    if ( v28 )
    {
      v29 = CTCoAllocPolicy::_CoTaskMemSize(v28);
      memset_0(v5[3], 0, v29);
      memcpy_0(v5[3], *((const void **)a1 + 3), v27 + 18);
      goto LABEL_33;
    }
    v10 = 2316LL;
    goto LABEL_36;
  }
LABEL_33:
  *((_OWORD *)v5 + 4) = *((_OWORD *)a1 + 4);
  *((_OWORD *)v5 + 3) = *((_OWORD *)a1 + 3);
  *((_DWORD *)v5 + 2) = *((_DWORD *)a1 + 2);
  v5[4] = (void *)*((_QWORD *)a1 + 4);
  v5[5] = (void *)*((_QWORD *)a1 + 5);
  *((_OWORD *)v5 + 5) = *((_OWORD *)a1 + 5);
  *a2 = v5;
  return 0LL;
}

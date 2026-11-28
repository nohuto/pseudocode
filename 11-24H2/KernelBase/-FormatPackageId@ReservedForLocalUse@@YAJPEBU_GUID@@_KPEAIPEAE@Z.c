/*
 * XREFs of ?FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z @ 0x180144970
 * Callers:
 *     ?PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z @ 0x180144BC4 (-PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z.c)
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A6CA0 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A7C40 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z @ 0x180144AE0 (-FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z.c)
 *     ?PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180151C28 (-PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall ReservedForLocalUse::FormatPackageId(
        ReservedForLocalUse *this,
        const struct _GUID *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  unsigned int v6; // esi
  __int64 result; // rax
  unsigned int v8; // r10d
  unsigned __int16 *v9; // r9
  __int64 v10; // r12
  __int64 v11; // rcx
  unsigned int v12; // r14d
  __int64 v13; // rbx
  __int128 v14; // xmm0
  unsigned __int16 *v15; // rdi
  unsigned __int16 v16[2]; // [rsp+20h] [rbp-B9h] BYREF
  unsigned int v17; // [rsp+24h] [rbp-B5h] BYREF
  _OWORD v18[5]; // [rsp+30h] [rbp-A9h] BYREF
  unsigned int v19[8]; // [rsp+80h] [rbp-59h] BYREF
  unsigned int Src[20]; // [rsp+A0h] [rbp-39h] BYREF

  v17 = 37;
  v6 = 0;
  if ( !ReservedForLocalUse::FormatProductId(this, (const struct _GUID *)&v17, Src, a4) )
    return 87LL;
  RtlStringCchCopyW((char *)v18, 40LL, (char *)L"CN=");
  RtlStringCchCatW((unsigned __int16 *)v18, v8, (char *)Src);
  *(_DWORD *)v16 = 14;
  result = ARI::Internal::PackagePublisherIdFromPublisher((ARI::Internal *)v18, v16, v19, v9);
  if ( !(_DWORD)result )
  {
    v10 = *(unsigned int *)v16;
    v11 = v17;
    v12 = 2 * (*(_DWORD *)v16 + v17) + 128;
    if ( *a3 >= v12 )
    {
      *(_DWORD *)a4 = 0;
      *((_DWORD *)a4 + 1) = 11;
      v13 = v11;
      *((_QWORD *)a4 + 1) = 0LL;
      *((_QWORD *)a4 + 2) = a4 + 24;
      memcpy_0(a4 + 24, Src, 2 * v11);
      v14 = v18[0];
      v15 = &a4[v13 + 24];
      *((_QWORD *)a4 + 3) = v15;
      *(_OWORD *)v15 = v14;
      *((_OWORD *)v15 + 1) = v18[1];
      *((_OWORD *)v15 + 2) = v18[2];
      *((_OWORD *)v15 + 3) = v18[3];
      *((_OWORD *)v15 + 4) = v18[4];
      *((_QWORD *)a4 + 4) = 0LL;
      *((_QWORD *)a4 + 5) = v15 + 40;
      memcpy_0(v15 + 40, v19, 2 * v10);
    }
    else
    {
      v6 = 122;
    }
    *a3 = v12;
    return v6;
  }
  return result;
}

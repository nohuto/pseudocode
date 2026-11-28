/*
 * XREFs of ?GetEventResource@PublisherManifestResource@@QEBAKPEBUEventResource@@AEAUEventResourceData@@@Z @ 0x1800D8A88
 * Callers:
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1800D7E00 (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 * Callees:
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memcpy_s_2 @ 0x18017A25C (memcpy_s_2.c)
 */

__int64 __fastcall PublisherManifestResource::GetEventResource(
        PublisherManifestResource *this,
        const struct EventResource *a2,
        struct EventResourceData *a3)
{
  __int64 v5; // rsi
  __int64 v6; // rdx
  unsigned int v7; // r8d
  __int64 v8; // r8
  unsigned int v9; // r9d
  __int64 v11; // r9
  unsigned int v12; // r10d
  __int64 v13; // r10
  unsigned int v14; // r11d
  __int64 v15; // r15
  unsigned int v16; // r11d
  unsigned int v17; // r14d
  unsigned int v18; // ebp
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int128 Destination; // [rsp+20h] [rbp-68h] BYREF
  int v25; // [rsp+30h] [rbp-58h]
  unsigned int v26; // [rsp+34h] [rbp-54h]
  unsigned int v27; // [rsp+38h] [rbp-50h]
  unsigned int v28; // [rsp+3Ch] [rbp-4Ch]
  unsigned int v29; // [rsp+40h] [rbp-48h]
  unsigned int v30; // [rsp+44h] [rbp-44h]
  unsigned int v31; // [rsp+48h] [rbp-40h]
  unsigned int v32; // [rsp+4Ch] [rbp-3Ch]

  memcpy_s_2(&Destination, 0x30uLL, a2, 0x30uLL);
  v5 = v26;
  v6 = 0LL;
  if ( v26 )
  {
    v7 = *((_DWORD *)this + 36) - *((_DWORD *)this + 32);
    if ( v26 < v7 || v26 + 40 < v26 || v26 + 40 > v7 + *(_DWORD *)(*((_QWORD *)this + 18) + 4LL) )
      return 13LL;
  }
  v8 = v27;
  if ( v27 )
  {
    v9 = *((_DWORD *)this + 36) - *((_DWORD *)this + 32);
    if ( v27 < v9 || v27 + 12 < v27 || v27 + 12 > v9 + *(_DWORD *)(*((_QWORD *)this + 18) + 4LL) )
      return 13LL;
  }
  v11 = v28;
  if ( v28 )
  {
    v12 = *((_DWORD *)this + 36) - *((_DWORD *)this + 32);
    if ( v28 < v12 || v28 + 12 < v28 || v28 + 12 > v12 + *(_DWORD *)(*((_QWORD *)this + 18) + 4LL) )
      return 13LL;
  }
  v13 = v29;
  if ( v29 )
  {
    v14 = *((_DWORD *)this + 36) - *((_DWORD *)this + 32);
    if ( v29 < v14 || v29 + 28 < v29 || v29 + 28 > v14 + *(_DWORD *)(*((_QWORD *)this + 18) + 4LL) )
      return 13LL;
  }
  v15 = v31;
  v16 = v30;
  if ( v30 )
  {
    if ( v30 > 0x3FFFFFFF )
      return 13LL;
    v17 = *((_DWORD *)this + 36) - *((_DWORD *)this + 32);
    if ( v31 < v17 )
      return 13LL;
    v18 = v31 + 4 * v30;
    if ( v18 < v31 || v18 > v17 + *(_DWORD *)(*((_QWORD *)this + 18) + 4LL) )
      return 13LL;
  }
  *(_OWORD *)a3 = Destination;
  *((_DWORD *)a3 + 4) = v25;
  if ( (_DWORD)v5 )
    v19 = *((_QWORD *)this + 16) + v5;
  else
    v19 = 0LL;
  *((_QWORD *)a3 + 3) = v19;
  if ( (_DWORD)v8 )
    v20 = *((_QWORD *)this + 16) + v8;
  else
    v20 = 0LL;
  *((_QWORD *)a3 + 4) = v20;
  if ( (_DWORD)v11 )
    v21 = *((_QWORD *)this + 16) + v11;
  else
    v21 = 0LL;
  *((_QWORD *)a3 + 5) = v21;
  if ( (_DWORD)v13 )
    v22 = *((_QWORD *)this + 16) + v13;
  else
    v22 = 0LL;
  *((_QWORD *)a3 + 6) = v22;
  *((_DWORD *)a3 + 14) = v16;
  if ( v16 )
    v23 = *((_QWORD *)this + 16) + v15;
  else
    v23 = 0LL;
  *((_QWORD *)a3 + 8) = v23;
  if ( v32 )
    v6 = *((_QWORD *)this + 16) + v32;
  *((_QWORD *)a3 + 9) = v6;
  return 0LL;
}

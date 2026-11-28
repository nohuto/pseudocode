/*
 * XREFs of sub_1C00365A0 @ 0x1C00365A0
 * Callers:
 *     sub_1C00067E0 @ 0x1C00067E0 (sub_1C00067E0.c)
 * Callees:
 *     sub_1C0010CBC @ 0x1C0010CBC (sub_1C0010CBC.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0017948 @ 0x1C0017948 (sub_1C0017948.c)
 *     sub_1C00191EC @ 0x1C00191EC (sub_1C00191EC.c)
 *     sub_1C001A11C @ 0x1C001A11C (sub_1C001A11C.c)
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 *     sub_1C003337C @ 0x1C003337C (sub_1C003337C.c)
 *     sub_1C0034F78 @ 0x1C0034F78 (sub_1C0034F78.c)
 *     sub_1C0035E64 @ 0x1C0035E64 (sub_1C0035E64.c)
 *     sub_1C003704C @ 0x1C003704C (sub_1C003704C.c)
 */

__int64 __fastcall sub_1C00365A0(__int64 a1, PDEVICE_OBJECT *a2)
{
  ULONG_PTR v2; // r15
  ULONG v5; // ebx
  _WORD *Pool2; // rsi
  __int64 v7; // rcx
  int v8; // edi
  PDEVICE_OBJECT v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // rcx
  _DWORD *v13; // rax
  unsigned int v14; // edi
  unsigned int v15; // r12d
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned int v24; // edx
  __int64 v25; // r8
  __int64 v26; // rcx
  __m128i si128; // xmm0
  ULONG_PTR v28; // rdx
  PDEVICE_OBJECT DeviceObject; // [rsp+40h] [rbp-30h] BYREF
  _UNICODE_STRING DeviceName; // [rsp+48h] [rbp-28h] BYREF
  __int128 v32; // [rsp+58h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v32 = 0LL;
  DeviceName = 0LL;
  v5 = 0;
  Pool2 = 0LL;
  sub_1C00117B0(v2, *(_DWORD *)v2, 0x4F444648u);
  while ( 1 )
  {
    DeviceObject = 0LL;
    v8 = sub_1C0034F78(v7, &DeviceName, v5);
    if ( v8 < 0 )
      return (unsigned int)v8;
    ++v5;
    v8 = IoCreateDevice(**(PDRIVER_OBJECT **)(v2 + 1096), 0x1C00u, &DeviceName, 0x2Au, 0x100u, 0, &DeviceObject);
    RtlFreeUnicodeString(&DeviceName);
    if ( v8 != -1073741771 )
    {
      if ( v8 < 0 )
        return (unsigned int)v8;
      v9 = DeviceObject;
      *a2 = DeviceObject;
      v10 = *(_QWORD *)(a1 + 64);
      v11 = *((_QWORD *)v9 + 8);
      if ( *(_QWORD *)(v10 + 40) )
      {
        v12 = *(_QWORD *)(v10 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
        *(_DWORD *)v12 = 1329877106;
        *(_QWORD *)(v12 + 8) = DeviceObject;
        *(_QWORD *)(v12 + 16) = v11;
        *(_QWORD *)(v12 + 24) = 0LL;
      }
      *(_DWORD *)v11 = 1329877074;
      *(_QWORD *)(v11 + 16) = a1;
      sub_1C003337C((__int64)DeviceObject);
      sub_1C00191EC((__int64)DeviceObject, v11 + 688, v11, 1919109202, 0);
      sub_1C0035E64(a1, (__int64)DeviceObject);
      *(_DWORD *)(v11 + 64) = 0;
      v13 = sub_1C0017948(a1);
      *(_QWORD *)(v11 + 1024) = v13;
      if ( v13 )
      {
        *(_BYTE *)(v11 + 1040) = 0;
        (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)(v2 + 1096) + 304LL))(*(_QWORD *)(v2 + 1088), &v32);
        v14 = ((unsigned int)v32 >> 3) + 1;
        v15 = 2 * v14 + 50;
        if ( 2 * v14 != -50 )
        {
          Pool2 = (_WORD *)ExAllocatePool2(64LL, v15, 1885500277LL);
          if ( Pool2 )
          {
            v16 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v16 + 40) )
            {
              v17 = *(_QWORD *)(v16 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
              *(_QWORD *)(v17 + 16) = v15;
              *(_QWORD *)(v17 + 24) = v14;
              *(_DWORD *)v17 = 1396992114;
              *(_QWORD *)(v17 + 8) = Pool2;
            }
            *(_QWORD *)(v11 + 1080) = Pool2;
            *(_QWORD *)(v11 + 1048) = Pool2;
            *(_OWORD *)Pool2 = xmmword_1C00495A8;
            Pool2[8] = word_1C00495B8;
            if ( (*(_DWORD *)(v2 + 1320) & 0x10) != 0 )
            {
              *(_WORD *)(*(_QWORD *)(v11 + 1048) + 2LL) = 512;
              *(_BYTE *)(*(_QWORD *)(v11 + 1048) + 7LL) = 64;
            }
            *(_WORD *)(*(_QWORD *)(v11 + 1048) + 8LL) = *(_WORD *)(v2 + 1364);
            *(_WORD *)(*(_QWORD *)(v11 + 1048) + 10LL) = *(_WORD *)(v2 + 1366);
            *(_WORD *)(*(_QWORD *)(v11 + 1048) + 12LL) = *(unsigned __int8 *)(v2 + 1368);
            *(_QWORD *)(v11 + 1056) = Pool2 + 9;
            v18 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v18 + 40) )
            {
              v19 = *(_QWORD *)(v18 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
              *(_DWORD *)v19 = 1396926578;
              *(_QWORD *)(v19 + 8) = Pool2 + 9;
              *(_QWORD *)(v19 + 16) = 0LL;
              *(_QWORD *)(v19 + 24) = 0LL;
            }
            v20 = *(_QWORD *)(v11 + 1056);
            *(_OWORD *)v20 = xmmword_1C0043CA8;
            *(_QWORD *)(v20 + 16) = 0x8038105070000LL;
            *(_BYTE *)(v20 + 24) = 10;
            *(_WORD *)(*(_QWORD *)(v11 + 1056) + 22LL) = ((unsigned int)v32 >> 3) + 1;
            if ( *(_BYTE *)(v2 + 5777) )
              *(_BYTE *)(*(_QWORD *)(v11 + 1056) + 16LL) = 1;
            *(_QWORD *)(v11 + 1064) = (char *)Pool2 + 43;
            v21 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v21 + 40) )
            {
              v22 = *(_QWORD *)(v21 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
              *(_DWORD *)v22 = 1397254258;
              *(_QWORD *)(v22 + 8) = (char *)Pool2 + 43;
              *(_QWORD *)(v22 + 16) = 0LL;
              *(_QWORD *)(v22 + 24) = 0LL;
            }
            v23 = *(_QWORD *)(v11 + 1064);
            v24 = 0;
            *(_DWORD *)v23 = 10505;
            *(_WORD *)(v23 + 4) = 0;
            *(_BYTE *)(v23 + 6) = 0;
            **(_BYTE **)(v11 + 1064) = 2 * v14 + 7;
            *(_BYTE *)(*(_QWORD *)(v11 + 1064) + 2LL) = v32;
            *(_WORD *)(*(_QWORD *)(v11 + 1064) + 3LL) = WORD2(v32);
            *(_BYTE *)(*(_QWORD *)(v11 + 1064) + 5LL) = BYTE8(v32);
            *(_BYTE *)(*(_QWORD *)(v11 + 1064) + 6LL) = BYTE12(v32);
            if ( v14 )
            {
              v25 = 0LL;
              do
              {
                v26 = v14 + v24++;
                *(_BYTE *)(v25 + *(_QWORD *)(v11 + 1064) + 7) = 0;
                ++v25;
                *(_BYTE *)(v26 + *(_QWORD *)(v11 + 1064) + 7) = -1;
              }
              while ( v24 < v14 );
            }
            v8 = sub_1C003704C(a1, *(_QWORD *)(v11 + 1048), *(_QWORD *)(v11 + 1024));
            if ( v8 >= 0 )
            {
              sub_1C0010CBC(a1, *(_QWORD *)(v11 + 1024), 4, 13);
              *((_BYTE *)DeviceObject + 76) = *(_BYTE *)(a1 + 76);
              *(_BYTE *)(v11 + 1116) = 0;
              KeInitializeSemaphore((PRKSEMAPHORE)(v11 + 1120), 1, 1);
              si128 = _mm_load_si128((const __m128i *)&xmmword_1C0044AE0);
              v8 = 0;
              *(__m128i *)(v11 + 100) = si128;
              *(__m128i *)(v11 + 76) = si128;
              *((_DWORD *)DeviceObject + 12) |= 0x2000u;
              *((_DWORD *)DeviceObject + 12) &= ~0x80u;
              return (unsigned int)v8;
            }
            goto LABEL_27;
          }
        }
        Pool2 = 0LL;
      }
      v8 = -1073741670;
LABEL_27:
      v28 = *(_QWORD *)(v11 + 1024);
      if ( v28 )
      {
        sub_1C001A11C(a1, v28, 12);
        *(_QWORD *)(v11 + 1024) = 0LL;
      }
      if ( Pool2 )
        ExFreePoolWithTag(Pool2, 0x70627375u);
      if ( DeviceObject )
        IoDeleteDevice(DeviceObject);
      *a2 = 0LL;
      return (unsigned int)v8;
    }
  }
}

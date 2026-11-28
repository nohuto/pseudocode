/*
 * XREFs of sub_18001B5F8 @ 0x18001B5F8
 * Callers:
 *     OpenPackageInfoByFullNameForUser @ 0x18001B590 (OpenPackageInfoByFullNameForUser.c)
 *     OpenPackageInfoByFullNameForMachine @ 0x180157DC0 (OpenPackageInfoByFullNameForMachine.c)
 * Callees:
 *     sub_180013F34 @ 0x180013F34 (sub_180013F34.c)
 *     sub_180014E20 @ 0x180014E20 (sub_180014E20.c)
 *     sub_18001B20C @ 0x18001B20C (sub_18001B20C.c)
 *     sub_18001D5E8 @ 0x18001D5E8 (sub_18001D5E8.c)
 *     sub_18001D6A0 @ 0x18001D6A0 (sub_18001D6A0.c)
 *     sub_18001DAF4 @ 0x18001DAF4 (sub_18001DAF4.c)
 *     sub_18001E21C @ 0x18001E21C (sub_18001E21C.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     sub_180156590 @ 0x180156590 (sub_180156590.c)
 */

__int64 __fastcall sub_18001B5F8(_QWORD *a1, __int64 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int *v6; // rdi
  void *v7; // rax
  void *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdi
  int v12; // eax
  HANDLE hObject[2]; // [rsp+20h] [rbp-10h] BYREF
  void *Src; // [rsp+60h] [rbp+30h] BYREF
  __int64 v16; // [rsp+70h] [rbp+40h] BYREF
  void *v17; // [rsp+78h] [rbp+48h] BYREF

  hObject[0] = (HANDLE)-1LL;
  v4 = sub_18001D6A0(*a1, &v16, &Src, hObject);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( (v4 & 0x1FFF0000) == 0x70000 )
    {
      v5 = (unsigned __int16)v4;
      if ( (unsigned __int16)v4 == 3 || (unsigned __int16)v4 == 2 )
        v5 = 1168;
    }
    goto LABEL_19;
  }
  v6 = (unsigned int *)Src;
  v7 = (void *)sub_18001E21C(*((unsigned int *)Src + 2));
  v17 = v7;
  v8 = v7;
  if ( !v7 )
  {
LABEL_18:
    sub_180014E20(&v17);
    sub_180156590(&Src);
    v5 = 8;
LABEL_19:
    sub_180013F34(hObject);
    return v5;
  }
  memcpy(v7, v6, v6[2]);
  NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v6);
  Src = 0LL;
  v9 = sub_18001E21C(176LL);
  if ( !v9 )
  {
    v16 = 0LL;
    goto LABEL_17;
  }
  v10 = sub_18001B20C(v9);
  v16 = v10;
  v11 = v10;
  if ( !v10 )
  {
LABEL_17:
    sub_180014E20(&v16);
    goto LABEL_18;
  }
  v12 = sub_18001DAF4(v10, v8, *a1, 1LL);
  v5 = v12;
  if ( v12 < 0 )
  {
    if ( (v12 & 0x1FFF0000) == 0x70000 )
      v5 = (unsigned __int16)v12;
    sub_180014E20(&v16);
    sub_180014E20(&v17);
    sub_180156590(&Src);
    goto LABEL_19;
  }
  *a2 = v11;
  sub_18001D5E8(0LL);
  sub_18001D5E8(0LL);
  if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(hObject[0]);
  return 0LL;
}

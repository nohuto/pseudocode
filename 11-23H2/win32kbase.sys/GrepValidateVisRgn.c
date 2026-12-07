/*
 * XREFs of ?GrepValidateVisRgn@@YA_NPEAVDC@@PEAVREGION@@AEAVERECTL@@@Z
 * Callers:
 *     ?GreSelectVisRgnInternal@@YAHAEAVDCOBJA@@PEAUHRGN__@@W4_VIS_REGION_SELECT@@@Z
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHDC__@@KHH@Z
 *     GreValidateVisrgn
 * Callees:
 *     ??0SURFREF@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bEqual@ERECTL@@QEBAHAEBV1@@Z
 *     ?bWrapped@ERECTL@@QEBAHXZ
 *     ?vOrder@ERECTL@@QEAAXXZ
 *     __security_check_cookie
 *     HmgShareLockCheck
 */

char __fastcall GrepValidateVisRgn(struct DC *a1, struct REGION *a2, struct ERECTL *a3)
{
  __int64 v7; // rbx
  struct _BASEOBJECT *v8; // r8
  struct HOBJ__ *v9; // rcx
  int v10; // ebx
  int v11; // eax
  signed int v12; // r14d
  unsigned int v13; // r11d
  __int64 v14; // r8
  __int64 v15; // rdx
  int v16; // edx
  __int64 v17; // r8
  int v18; // r9d
  int v19; // r10d
  int v20; // r11d
  char v21; // bl
  __int64 v22; // [rsp+40h] [rbp-39h]
  _BYTE v23[32]; // [rsp+58h] [rbp-21h] BYREF
  struct _BASEOBJECT *v24; // [rsp+78h] [rbp-1h]
  __int128 v25; // [rsp+80h] [rbp+7h] BYREF
  __m128i si128; // [rsp+90h] [rbp+17h] BYREF

  if ( (*((_DWORD *)a1 + 9) & 0x100000) == 0 )
  {
    return 1;
  }
  v7 = *((_QWORD *)a1 + 6);
  if ( !v7 || !a2 )
  {
    return 1;
  }
  SURFREF::SURFREF((SURFREF *)v23);
  if ( (*((_DWORD *)a1 + 9) & 0x40000) != 0 )
  {
    v9 = (struct HOBJ__ *)*((_QWORD *)a1 + 265);
    if ( v9 )
    {
      v8 = HmgShareLockCheck(v9, 5);
      v24 = v8;
    }
    else
    {
      v8 = *(struct _BASEOBJECT **)(v7 + 2528);
    }
  }
  else
  {
    v8 = (struct _BASEOBJECT *)*((_QWORD *)a1 + 62);
  }
  if ( !v8 || (*(_DWORD *)(v7 + 40) & 0x20000) != 0 && *((int *)v8 + 28) < 0 )
  {
    goto LABEL_22;
  }
  v10 = *((_DWORD *)a2 + 14);
  v11 = *((_DWORD *)a1 + 9) & 0x5000;
  v12 = *((_DWORD *)a2 + 16);
  v13 = *((_DWORD *)a2 + 17);
  *(_QWORD *)&v25 = __PAIR64__(*((_DWORD *)a2 + 15), v10);
  *((_QWORD *)&v25 + 1) = __PAIR64__(v13, v12);
  if ( v11 == 4096
    || ERECTL::bEmpty((ERECTL *)&v25)
    || (si128 = _mm_load_si128((const __m128i *)&_xmm), ERECTL::bEqual((ERECTL *)&v25, (const struct ERECTL *)&si128))
    || (v15 = -(__int64)((*(_DWORD *)(v14 + 116) & 0x800) != 0),
        si128.m128i_i64[0] = 0LL,
        si128.m128i_i64[1] = *(_QWORD *)((v15 & 0x264) + v14 + 56),
        !ERECTL::bWrapped((ERECTL *)&v25))
    && v10 >= 0
    && v16 >= v12
    && v19 >= 0
    && v18 >= v20 )
  {
LABEL_22:
    v21 = 1;
  }
  else
  {
    LODWORD(v22) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"win32k.sys", 400LL, 1LL, (__int64)a1, v17, (__int64)a2, 0LL, 0LL, v22);
    ERECTL::vOrder((ERECTL *)&v25);
    ERECTL::operator*=((int *)&v25, si128.m128i_i32);
    v21 = 0;
    *(_OWORD *)a3 = v25;
  }
  SURFREF::~SURFREF((SURFREF *)v23);
  return v21;
}

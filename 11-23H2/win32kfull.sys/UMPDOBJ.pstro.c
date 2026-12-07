/*
 * XREFs of ?pstro@UMPDOBJ@@QEAAHPEAPEAU_STROBJ@@@Z
 * Callers:
 *     ?UMPDDrvTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 * Callees:
 *     ?AllocSanitizedGlyphPos@UMPDOBJ@@QEAAPEAU_GLYPHPOS@@PEBU2@K@Z
 *     ?GetKernelPtr@UMPDOBJ@@QEAAPEAXPEAX@Z
 *     ?ThunkDDIOBJ@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAXKPEAX@Z
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 *     __security_check_cookie
 *     Feature_4091176248__private_IsEnabledDeviceUsage
 */

__int64 __fastcall UMPDOBJ::pstro(UMPDOBJ *this, struct _STROBJ **a2)
{
  char *v2; // rsi
  unsigned int v3; // edi
  int IsEnabledDeviceUsage; // eax
  UMPDOBJ *v6; // rcx
  void *v7; // r13
  BOOL v8; // r12d
  struct _GLYPHPOS *v9; // rbx
  unsigned int v10; // r14d
  struct _GLYPHPOS *v11; // rax
  struct _GLYPHPOS *v12; // r12
  int v13; // ebx
  char *KernelPtr; // r8
  unsigned int i; // edx
  __int64 v16; // rax
  __int128 v17; // xmm1
  __int128 v19; // xmm0
  void *v20; // [rsp+30h] [rbp-50h] BYREF
  void **v21; // [rsp+38h] [rbp-48h]
  __m256i v22; // [rsp+40h] [rbp-40h] BYREF
  struct _GLYPHPOS *v23; // [rsp+60h] [rbp-20h]
  void *v24; // [rsp+68h] [rbp-18h]

  v2 = (char *)*a2;
  v3 = 0;
  v21 = (void **)a2;
  if ( v2 )
  {
    IsEnabledDeviceUsage = Feature_4091176248__private_IsEnabledDeviceUsage();
    v7 = (void *)*((_QWORD *)v2 + 5);
    v20 = v7;
    v8 = IsEnabledDeviceUsage != 0;
    if ( v7 )
    {
      if ( !(unsigned int)UMPDOBJ::ThunkMemBlock(this, (const void **)&v20, 2 * *(_DWORD *)v2) )
      {
        return 0LL;
      }
      v7 = v20;
    }
    v9 = (struct _GLYPHPOS *)*((_QWORD *)v2 + 4);
    v20 = v9;
    if ( v9 )
    {
      v10 = *(_DWORD *)v2;
      if ( v8 )
      {
        v11 = UMPDOBJ::AllocSanitizedGlyphPos(v6, v9, v10);
        v12 = v11;
        if ( v11 )
        {
          v20 = v11;
          v13 = UMPDOBJ::ThunkMemBlock(this, (const void **)&v20, 24 * v10);
          Win32FreePool(v12);
          if ( v13 )
          {
            v9 = (struct _GLYPHPOS *)v20;
LABEL_16:
            v19 = *(_OWORD *)(v2 + 12);
            v22.m256i_i32[0] = *(_DWORD *)v2;
            *(__int64 *)((char *)v22.m256i_i64 + 4) = *(_QWORD *)(v2 + 4);
            v22.m256i_i32[7] = 0;
            *(_OWORD *)((char *)&v22.m256i_u64[1] + 4) = v19;
            v23 = v9;
            v24 = v7;
            return UMPDOBJ::ThunkDDIOBJ(this, (UMPDOBJ *)((char *)this + 192), (const void **)v21, 0x30u, &v22);
          }
        }
        return 0LL;
      }
      if ( !(unsigned int)UMPDOBJ::ThunkMemBlock(this, (const void **)&v20, 24 * v10) )
      {
        return 0LL;
      }
      v9 = (struct _GLYPHPOS *)v20;
      KernelPtr = UMPDOBJ::GetKernelPtr((char **)this, (char *)v20);
      for ( i = 0; i < *(_DWORD *)v2; *(_QWORD *)&KernelPtr[24 * v16 + 8] = 0LL )
      {
        v16 = i++;
      }
    }
    else if ( v8 )
    {
      goto LABEL_16;
    }
    v17 = *((_OWORD *)v2 + 1);
    *(_OWORD *)v22.m256i_i8 = *(_OWORD *)v2;
    *(_OWORD *)&v22.m256i_u64[2] = v17;
    v24 = v7;
    v23 = v9;
    LOBYTE(v3) = (unsigned int)UMPDOBJ::ThunkDDIOBJ(
                                 this,
                                 (UMPDOBJ *)((char *)this + 192),
                                 (const void **)v21,
                                 0x30u,
                                 &v22) != 0;
    return v3;
  }
  return 1LL;
}

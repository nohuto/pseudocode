/*
 * XREFs of NtGdiEngCreateBitmap
 * Callers:
 *     <none>
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1SURFREF@@QEAA@XZ
 *     ?UmpdSecurityGateNoUmpdObj@@YA_NXZ
 *     ?ValidUmpdSizl@@YAHUtagSIZE@@_N@Z
 *     W32GetThreadWin32Thread
 */

HBITMAP __fastcall NtGdiEngCreateBitmap(SIZEL sizl, LONG a2, int a3, int a4, char *pvBits)
{
  HBITMAP Bitmap; // r15
  Gre::Base *v9; // rcx
  __int64 v10; // r8
  unsigned __int64 v11; // r14
  Gre::Base *v12; // rcx
  FLONG v13; // esi
  char *v14; // rcx
  BOOL v16; // [rsp+30h] [rbp-78h]
  __int64 v17; // [rsp+38h] [rbp-70h]
  _BYTE v18[32]; // [rsp+48h] [rbp-60h] BYREF
  __int64 v19; // [rsp+68h] [rbp-40h]

  Bitmap = 0LL;
  v17 = 0LL;
  v16 = 1;
  if ( !ValidUmpdSizl(sizl, 1) )
  {
    return 0LL;
  }
  v11 = v10 * HIDWORD(v9);
  if ( v11 > 0xFFFFFFFF )
  {
    return 0LL;
  }
  if ( UmpdSecurityGateNoUmpdObj(v9) && (a4 & 0x80u) != 0 )
  {
    a4 &= ~0x80u;
  }
  if ( pvBits )
  {
    v13 = a4 & 0xFFFFFFF7;
    if ( (_DWORD)v11 )
    {
      v14 = &pvBits[(unsigned int)v11];
      if ( (unsigned __int64)v14 > MmUserProbeAddress || v14 < pvBits )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
    }
    v17 = GrepSecureVirtualMemory((__int64)pvBits, (unsigned int)v11, 4LL);
    v16 = v17 != 0;
  }
  else
  {
    if ( UmpdSecurityGateNoUmpdObj(v12) && a3 != 1 && a3 != 2 && a3 != 3 && a3 != 4 && (unsigned int)(a3 - 5) >= 2 )
    {
      v16 = 0;
    }
    v13 = a4 | 8;
    if ( *(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 72) )
    {
      v13 |= 0x80u;
    }
  }
  if ( v16 )
  {
    Bitmap = EngCreateBitmap(sizl, a2, a3 | 0x8000u, v13, pvBits);
  }
  if ( v17 )
  {
    if ( Bitmap )
    {
      SURFREF::SURFREF((SURFREF *)v18, (__int64)Bitmap);
      if ( v19 )
      {
        *(_QWORD *)(v19 + 144) = v17;
      }
      else
      {
        GrepUnsecureVirtualMemory(v17);
        EngDeleteSurface((HSURF)Bitmap);
        Bitmap = 0LL;
      }
      SURFREF::~SURFREF((SURFREF *)v18);
    }
    else
    {
      GrepUnsecureVirtualMemory(v17);
    }
  }
  return Bitmap;
}

/*
 * XREFs of ?vDIBSolidBlt@@YAXPEAVSURFACE@@PEAU_RECTL@@PEAU_CLIPOBJ@@KH@Z
 * Callers:
 *     ??1FRINGERECT@@QEAA@XZ
 *     EngBitBlt
 *     EngEraseSurface
 *     EngTextOut
 * Callees:
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?bUMPDSecurityGateEx@@YAHXZ
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Feature_1965789499__private_IsEnabledDeviceUsage
 *     memset_0
 */

void __fastcall vDIBSolidBlt(struct SURFACE *a1, struct _RECTL *a2, struct _CLIPOBJ *a3, int a4, int a5)
{
  int v8; // r13d
  int v9; // r14d
  __int64 v10; // rbx
  unsigned int v11; // edx
  void (__fastcall *v12)(struct _RECTL *, unsigned int, unsigned __int8 *, int, unsigned int, unsigned int); // r12
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  XCLIPOBJ *v16; // rbx
  int v17; // r11d
  unsigned __int8 *v18; // rsi
  unsigned int i; // ebx
  struct _RECTL *v20; // rcx
  LONG left; // r9d
  LONG v22; // eax
  LONG right; // r10d
  LONG v24; // eax
  LONG top; // edx
  LONG v26; // eax
  LONG bottom; // eax
  LONG v28; // r8d
  unsigned int v29; // [rsp+40h] [rbp-1E8h]
  int v30; // [rsp+44h] [rbp-1E4h]
  unsigned int v32; // [rsp+90h] [rbp-198h] BYREF
  _OWORD v33[20]; // [rsp+94h] [rbp-194h] BYREF

  v8 = 0;
  v9 = 0;
  memset_0(&v32, 0, 0x144uLL);
  v10 = *((unsigned int *)a1 + 24);
  if ( (unsigned int)(v10 - 1) > 5 && (unsigned int)bUMPDSecurityGateEx() )
  {
    return;
  }
  Feature_1965789499__private_IsEnabledDeviceUsage();
  v11 = aulShiftFormat[v10];
  v29 = v11;
  if ( a5 )
  {
    v12 = vSolidXorRect24;
    if ( (_DWORD)v10 != 5 )
    {
      v12 = vSolidXorRect1;
    }
  }
  else
  {
    v12 = vSolidFillRect1;
    if ( (_DWORD)v10 == 5 )
    {
      v12 = vSolidFillRect24;
    }
  }
  v13 = v10 - 1;
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        if ( v15 != 1 )
        {
          goto LABEL_19;
        }
LABEL_16:
        a4 = ((unsigned __int16)a4 << 16) | (unsigned __int16)a4;
        goto LABEL_19;
      }
    }
    else
    {
      LOBYTE(a4) = (16 * (a4 & 0xF)) | a4 & 0xF;
    }
    LOWORD(a4) = ((unsigned __int8)a4 << 8) | (unsigned __int8)a4;
    goto LABEL_16;
  }
  a4 &= 1u;
  if ( a4 )
  {
    a4 = -1;
  }
LABEL_19:
  v16 = (XCLIPOBJ *)a3;
  if ( a3 )
  {
    if ( a3->iDComplexity == 1 )
    {
      v9 = 1;
      v32 = 1;
      v33[0] = a3->rclBounds;
    }
    else if ( a3->iDComplexity == 3 )
    {
      v9 = 1;
      v8 = 1;
      XCLIPOBJ::cEnumStart((XCLIPOBJ *)a3, 0, 0, 4u, 0x14u);
      v11 = v29;
    }
  }
  v17 = *((_DWORD *)a1 + 22);
  v30 = v17;
  if ( *((_QWORD *)a1 + 79) )
  {
    v12 = vSolidFillRectWithCallback;
    v18 = (unsigned __int8 *)*((_QWORD *)a1 + 79);
  }
  else
  {
    v18 = (unsigned __int8 *)*((_QWORD *)a1 + 10);
  }
  if ( v9 )
  {
    if ( !v8 )
    {
      goto LABEL_31;
    }
    do
    {
      v8 = XCLIPOBJ::bEnum(v16, 0x144u, (char *)&v32, 0LL);
      v17 = v30;
LABEL_31:
      for ( i = 0; i < v32; ++i )
      {
        v20 = (struct _RECTL *)&v33[i];
        left = v20->left;
        v22 = a2->left;
        if ( v20->left < a2->left )
        {
          v20->left = v22;
          left = v22;
        }
        right = v20->right;
        v24 = a2->right;
        if ( right > v24 )
        {
          v20->right = v24;
          right = v24;
        }
        top = v20->top;
        v26 = a2->top;
        if ( top < v26 )
        {
          v20->top = v26;
          top = v26;
        }
        bottom = v20->bottom;
        v28 = a2->bottom;
        if ( bottom > v28 )
        {
          v20->bottom = v28;
          bottom = v28;
        }
        if ( top < bottom && left < right )
        {
          v12(v20, 1u, v18, v17, a4, v29);
          v17 = v30;
        }
      }
      v16 = (XCLIPOBJ *)a3;
    }
    while ( v8 );
  }
  else
  {
    v12(a2, 1u, v18, v17, a4, v11);
  }
}

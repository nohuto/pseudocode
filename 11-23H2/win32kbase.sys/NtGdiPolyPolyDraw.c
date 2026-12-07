/*
 * XREFs of NtGdiPolyPolyDraw
 * Callers:
 *     <none>
 * Callees:
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     AllocFreeTmpBuffer
 *     EngSetLastError
 *     FreeTmpBuffer
 *     GreCreatePolyPolygonRgnInternal
 *     memmove
 */

__int64 __fastcall NtGdiPolyPolyDraw(__int64 a1, void *a2, void *a3, unsigned int a4, int a5)
{
  __int64 v5; // r13
  __int64 PolyPolygonRgnInternal; // rdi
  int v9; // eax
  int v10; // r14d
  int v11; // eax
  unsigned int *v13; // r12
  struct _POINTL *v14; // r15
  void *v15; // rdx
  char *v16; // rcx
  unsigned int v17; // r13d
  __int64 i; // rcx
  size_t v19; // r8
  void *v20; // rdx
  __int64 (__fastcall *v21)(__int64, struct _POINTL *, _QWORD); // rax
  int v22; // eax
  __int64 (__fastcall *v23)(__int64, struct _POINTL *, unsigned int *, _QWORD, unsigned int); // rax
  unsigned int v25; // [rsp+34h] [rbp-E4h] BYREF
  __int64 v26; // [rsp+38h] [rbp-E0h]
  unsigned int v27; // [rsp+40h] [rbp-D8h]
  int v28; // [rsp+44h] [rbp-D4h]
  unsigned int *v29; // [rsp+48h] [rbp-D0h]
  unsigned int v30; // [rsp+50h] [rbp-C8h]
  __int64 v31; // [rsp+58h] [rbp-C0h]
  struct _POINTL *v32; // [rsp+60h] [rbp-B8h]
  void *Src; // [rsp+68h] [rbp-B0h]
  void *v34; // [rsp+70h] [rbp-A8h]
  __int64 v35; // [rsp+78h] [rbp-A0h]
  _BYTE v36[80]; // [rsp+80h] [rbp-98h] BYREF

  v5 = a4;
  Src = a3;
  v34 = a2;
  v26 = a1;
  v35 = a1;
  v30 = a4;
  v27 = 0;
  PolyPolygonRgnInternal = 1LL;
  v31 = 1LL;
  v25 = 0;
  if ( !a4 )
  {
    return 0LL;
  }
  if ( a5 == 2 )
  {
    if ( qword_1C028CCF8 )
    {
      v9 = qword_1C028CCF8();
      v10 = -1073741637;
      a1 = v26;
    }
    else
    {
      v10 = -1073741637;
      v9 = -1073741637;
    }
    if ( v9 < 0 )
    {
      return PolyPolygonRgnInternal;
    }
    v11 = (int)qword_1C028CD00;
    if ( qword_1C028CD00 )
    {
      v11 = qword_1C028CD00(a1, a2, a3, (unsigned int)v5);
    }
    if ( v11 )
    {
      return PolyPolygonRgnInternal;
    }
  }
  else
  {
    v10 = -1073741637;
  }
  if ( (unsigned int)v5 <= 1 )
  {
    v13 = &v25;
    goto LABEL_22;
  }
  if ( (unsigned int)(a5 - 3) > 2 )
  {
    if ( (unsigned int)v5 > 0x9C4000 )
    {
      EngSetLastError(0x57u);
    }
    else if ( 4 * (_DWORD)v5 )
    {
      v13 = (unsigned int *)NSInstrumentation::CLeakTrackingAllocator::Allocate(
                              gpLeakTrackingAllocator,
                              260LL,
                              (unsigned int)(4 * v5),
                              0x706D7447u);
      goto LABEL_22;
    }
    v13 = 0LL;
LABEL_22:
    v29 = v13;
    if ( v13 )
    {
      v14 = (struct _POINTL *)v36;
      v32 = (struct _POINTL *)v36;
      v28 = 0;
      v15 = Src;
      v16 = (char *)Src + 4 * v5;
      if ( v16 < Src || (unsigned __int64)v16 > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v13, v15, 4 * v5);
      v17 = 0;
      v27 = 0;
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        v28 = i;
        if ( (unsigned int)i >= a4 )
        {
          break;
        }
        v17 += v13[i];
        v27 = v17;
      }
      if ( v17 > 0x4E2000 )
      {
        goto LABEL_37;
      }
      if ( v17 > 0xA )
      {
        v14 = (struct _POINTL *)AllocFreeTmpBuffer(8 * v17);
        v32 = v14;
      }
      if ( v14 )
      {
        v19 = 8LL * v17;
        v20 = v34;
        if ( (char *)v34 + v19 < v34 || (unsigned __int64)v34 + v19 > MmUserProbeAddress )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(v14, v20, v19);
      }
      else
      {
LABEL_37:
        PolyPolygonRgnInternal = 0LL;
        v31 = 0LL;
      }
      if ( !PolyPolygonRgnInternal )
      {
        goto LABEL_61;
      }
      if ( a5 == 1 )
      {
        if ( qword_1C028CCE8 )
        {
          v10 = qword_1C028CCE8(a4, v26);
        }
        if ( v10 < 0 )
        {
          goto LABEL_60;
        }
        v23 = (__int64 (__fastcall *)(__int64, struct _POINTL *, unsigned int *, _QWORD, unsigned int))qword_1C028CCF0;
      }
      else
      {
        if ( a5 != 2 )
        {
          switch ( a5 )
          {
            case 3:
              if ( qword_1C028CD08 )
              {
                v10 = qword_1C028CD08(a4, v26);
              }
              if ( v10 < 0 )
              {
                goto LABEL_60;
              }
              v21 = (__int64 (__fastcall *)(__int64, struct _POINTL *, _QWORD))qword_1C028CD10;
              break;
            case 4:
              if ( qword_1C028CD38 )
              {
                v10 = qword_1C028CD38(a4, v26);
              }
              if ( v10 < 0 )
              {
                goto LABEL_60;
              }
              v21 = (__int64 (__fastcall *)(__int64, struct _POINTL *, _QWORD))qword_1C028CD40;
              break;
            case 5:
              if ( qword_1C028CD28 )
              {
                v10 = qword_1C028CD28(a4, v26);
              }
              if ( v10 >= 0 )
              {
                v21 = (__int64 (__fastcall *)(__int64, struct _POINTL *, _QWORD))qword_1C028CD30;
                break;
              }
LABEL_60:
              PolyPolygonRgnInternal = 0LL;
              goto LABEL_61;
            case 6:
              PolyPolygonRgnInternal = (__int64)GreCreatePolyPolygonRgnInternal(v14, (int *)v13, a4, v26, v17);
              goto LABEL_61;
            default:
              goto LABEL_60;
          }
          if ( v21 )
          {
            v22 = v21(v26, v14, v25);
LABEL_77:
            PolyPolygonRgnInternal = v22;
LABEL_61:
            if ( v14 && v14 != (struct _POINTL *)v36 )
            {
              FreeTmpBuffer((__int64)v14);
            }
            if ( v13 != &v25 )
            {
              NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v13);
            }
            return PolyPolygonRgnInternal;
          }
          goto LABEL_76;
        }
        if ( qword_1C028CD18 )
        {
          v10 = qword_1C028CD18(a4, v26);
        }
        if ( v10 < 0 )
        {
          goto LABEL_60;
        }
        v23 = (__int64 (__fastcall *)(__int64, struct _POINTL *, unsigned int *, _QWORD, unsigned int))qword_1C028CD20;
      }
      if ( v23 )
      {
        v22 = v23(v26, v14, v13, a4, v17);
        goto LABEL_77;
      }
LABEL_76:
      v22 = 0;
      goto LABEL_77;
    }
    return 0LL;
  }
  return 0LL;
}

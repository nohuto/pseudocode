/*
 * XREFs of ?_GetPopupWindowPosition@CMenuDeskBar@@MEAAXPEAUtagRECT@@00PEAUtagSIZE@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WillFit@@YAHPEAUPopupInfo@@HH@Z
 *     __security_check_cookie
 */

void __fastcall CMenuDeskBar::_GetPopupWindowPosition(
        CMenuDeskBar *this,
        struct tagRECT *a2,
        struct tagRECT *a3,
        struct tagRECT *a4,
        struct tagSIZE *a5,
        unsigned int a6)
{
  int v10; // ebx
  HMONITOR v11; // rax
  RECT rcMonitor; // xmm1
  unsigned __int64 v13; // rcx
  int v14; // r8d
  int v15; // r9d
  int v16; // eax
  int v17; // eax
  int v18; // r9d
  int v19; // eax
  __m128i v20; // xmm1
  int v21; // edx
  int v22; // ecx
  int v23; // eax
  int v24; // r14d
  int v25; // edx
  LONG v26; // ecx
  int v27; // r14d
  LONG v28; // ecx
  LONG top; // ecx
  LONG v30; // eax
  LONG left; // eax
  LONG v32; // r8d
  int v33; // r9d
  LONG bottom; // eax
  LONG v35; // edx
  LONG v36; // ecx
  LONG v37; // eax
  _DWORD v38[4]; // [rsp+20h] [rbp-89h] BYREF
  __int64 v39; // [rsp+30h] [rbp-79h]
  int v40; // [rsp+38h] [rbp-71h]
  int v41; // [rsp+3Ch] [rbp-6Dh]
  int v42; // [rsp+40h] [rbp-69h]
  int v43; // [rsp+44h] [rbp-65h]
  int v44; // [rsp+48h] [rbp-61h]
  struct tagRECT *v45; // [rsp+50h] [rbp-59h]
  struct tagRECT *v46; // [rsp+58h] [rbp-51h]
  RECT *v47; // [rsp+60h] [rbp-49h]
  RECT v48; // [rsp+70h] [rbp-39h] BYREF
  tagMONITORINFO mi; // [rsp+80h] [rbp-29h] BYREF

  if ( !*((_DWORD *)this + 54) )
  {
    a2->right += *((_DWORD *)this + 55);
  }
  v10 = 2;
  v11 = MonitorFromRect(a3, 2u);
  mi.cbSize = 40;
  if ( GetMonitorInfoW(v11, &mi) )
  {
    rcMonitor = mi.rcMonitor;
    a4->left = a2->left;
    a4->top = a2->top;
    v13 = HIDWORD(*(_QWORD *)&rcMonitor.left);
    v14 = _mm_cvtsi128_si32((__m128i)rcMonitor);
    v15 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcMonitor, 8));
    v16 = a3->left - v14;
    v46 = a3;
    v38[0] = v16;
    v45 = a4;
    v17 = v15 - a3->right;
    v18 = v15 - v14;
    v38[2] = v17;
    v19 = a3->top - rcMonitor.top;
    v41 = v18;
    v38[1] = v19;
    v48 = rcMonitor;
    v20 = _mm_srli_si128((__m128i)rcMonitor, 8);
    v21 = v20.m128i_i32[1] - v13;
    v22 = a2->right - a2->left;
    v38[3] = v20.m128i_i32[1] - a3->bottom;
    v39 = (__int64)*a5;
    v23 = a2->bottom - a2->top;
    v40 = v21;
    if ( v23 > v21 )
    {
      v23 = v21;
    }
    v43 = v23;
    if ( v22 > v18 )
    {
      v22 = v18;
    }
    v47 = &v48;
    v42 = v22;
    if ( a6 )
    {
      if ( a6 == 1 )
      {
        v10 = 1;
        if ( !(unsigned int)WillFit((struct PopupInfo *)v38, 0, 0) )
        {
          v27 = v44;
          if ( (unsigned int)WillFit((struct PopupInfo *)v38, 1, 0) )
          {
            goto LABEL_13;
          }
          if ( v44 >= v27 )
          {
            goto LABEL_16;
          }
          goto LABEL_25;
        }
LABEL_29:
        *((_DWORD *)this + 50) = v10;
        goto LABEL_34;
      }
      if ( a6 != 2 )
      {
        if ( a6 != 3 )
        {
LABEL_34:
          top = a4->top;
          v30 = v48.top;
          if ( top < v48.top )
          {
            a4->top = v48.top;
            top = v30;
          }
          left = v48.left;
          v32 = a4->left;
          if ( a4->left < v48.left )
          {
            a4->left = v48.left;
            v32 = left;
          }
          v33 = v43;
          bottom = v48.bottom;
          v35 = top + v43;
          v36 = v32 + v42;
          a4->bottom = v35;
          a4->right = v36;
          if ( v35 > bottom )
          {
            v37 = bottom - 2;
            a4->bottom = v37;
            a4->top = v37 - v33;
          }
          return;
        }
        v10 = 1;
        if ( (unsigned int)WillFit((struct PopupInfo *)v38, 1, 0) )
        {
LABEL_13:
          *((_DWORD *)this + 50) = 3;
          goto LABEL_34;
        }
        v24 = v44;
        if ( !(unsigned int)WillFit((struct PopupInfo *)v38, 0, 0) )
        {
          if ( v44 < v24 )
          {
LABEL_16:
            v25 = 0;
LABEL_32:
            *((_DWORD *)this + 50) = v10;
            goto LABEL_33;
          }
LABEL_25:
          *((_DWORD *)this + 50) = 3;
          v25 = 1;
LABEL_33:
          WillFit((struct PopupInfo *)v38, v25, 1);
          goto LABEL_34;
        }
        goto LABEL_29;
      }
      if ( (unsigned int)WillFit((struct PopupInfo *)v38, 3, 0) )
      {
        goto LABEL_29;
      }
      if ( !(unsigned int)WillFit((struct PopupInfo *)v38, 2, 0) )
      {
        v26 = v42 - v46->right;
        v25 = (v26 >= v46->left) + 2;
        if ( v26 < v46->left )
        {
          v10 = 0;
        }
        goto LABEL_32;
      }
    }
    else if ( !(unsigned int)WillFit((struct PopupInfo *)v38, 2, 0) )
    {
      if ( !(unsigned int)WillFit((struct PopupInfo *)v38, 3, 0) )
      {
        v28 = v42 - v46->right;
        v25 = (v28 > v46->left) + 2;
        if ( v28 <= v46->left )
        {
          v10 = 0;
        }
        goto LABEL_32;
      }
      goto LABEL_29;
    }
    *((_DWORD *)this + 50) = 0;
    goto LABEL_34;
  }
}

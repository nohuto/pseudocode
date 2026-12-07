/*
 * XREFs of ?CalculateScaling@@YA_NW4DISPLAYCONFIG_SCALING@@PEBU_D3DKMDT_2DREGION@@1PEAU_RECTL@@@Z
 * Callers:
 *     ?MakeCloneGroupDWMClipBoxValid@CCD_TOPOLOGY@@QEAAJI@Z
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

bool __fastcall CalculateScaling(
        enum DISPLAYCONFIG_SCALING a1,
        const struct _D3DKMDT_2DREGION *a2,
        const struct _D3DKMDT_2DREGION *a3,
        struct _RECTL *a4)
{
  LONG v4; // ebx
  char v7; // di
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  bool result; // al
  UINT cx; // eax
  UINT v13; // edx
  UINT v14; // ecx
  UINT v15; // r9d
  LONG v16; // eax
  LONG v17; // ecx
  UINT v18; // eax
  UINT v19; // r9d
  UINT cy; // r11d
  UINT v21; // r10d
  UINT v22; // r8d
  UINT v23; // eax
  unsigned int v24; // ecx
  int v25; // eax
  LONG v26; // edx
  int v27; // eax
  unsigned int v28; // ecx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8

  v4 = 0;
  switch ( a1 )
  {
    case DISPLAYCONFIG_SCALING_IDENTITY:
      if ( a2->cx != a3->cx || a2->cy != a3->cy )
      {
        WdLogSingleEntry1(1LL, 85LL);
        if ( bTracingEnabled )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
          {
            McTemplateK0zqqzxxxxx_EtwWriteTransfer(
              v30,
              v29,
              v31,
              0LL,
              2,
              -1,
              L"*pSurfaceSize == *pContentSize",
              85,
              0,
              0,
              0,
              0);
          }
        }
      }
      goto LABEL_22;
    case DISPLAYCONFIG_SCALING_CENTERED:
      cx = a2->cx;
      v13 = a3->cx;
      if ( cx < a3->cx || (v14 = a2->cy, v15 = a3->cy, v14 < v15) )
      {
LABEL_13:
        cy = a3->cy;
        v19 = a2->cy;
        v21 = a2->cx;
        v22 = a3->cx;
        v23 = a2->cx * cy;
        v24 = v22 * v19;
        if ( v22 * v19 < v23 )
        {
          v27 = v24 / cy;
          v26 = 0;
          v28 = (v21 - v24 / cy) >> 1;
          v21 = v27 + v28;
          v4 = v28;
        }
        else
        {
          v25 = v23 / v22;
          v26 = (v19 - v25) >> 1;
          v19 = v25 + v26;
        }
        a4->left = v4;
        a4->top = v26;
        a4->right = v21;
        goto LABEL_24;
      }
      v16 = (cx - v13) >> 1;
      v17 = (v14 - v15) >> 1;
      a4->left = v16;
      v18 = v13 + v16;
      v19 = v17 + v15;
      a4->top = v17;
LABEL_23:
      a4->right = v18;
LABEL_24:
      result = 1;
      a4->bottom = v19;
      return result;
    case DISPLAYCONFIG_SCALING_STRETCHED:
LABEL_22:
      v18 = a2->cx;
      v19 = a2->cy;
      *(_QWORD *)&a4->left = 0LL;
      goto LABEL_23;
    case DISPLAYCONFIG_SCALING_ASPECTRATIOCENTEREDMAX:
      goto LABEL_13;
  }
  if ( a1 != DISPLAYCONFIG_SCALING_CUSTOM )
  {
    v7 = a1;
    WdLogSingleEntry1(1LL, a1);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(v9, v8, v10, 0LL, 2, -1, L"Unknown scaling type 0x%lx", v7, 0, 0, 0, 0);
      }
    }
  }
  return 0;
}

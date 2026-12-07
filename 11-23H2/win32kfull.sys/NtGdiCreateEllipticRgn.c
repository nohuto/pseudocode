/*
 * XREFs of NtGdiCreateEllipticRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??0EBOX@@QEAA@AEAVERECTL@@H@Z
 *     ?bEllipse@@YAHAEAVEPATHOBJ@@AEAVEBOX@@@Z
 *     ?hrgnAssociate@RGNOBJ@@QEAAPEAUHRGN__@@XZ
 *     __security_check_cookie
 */

struct HOBJ__ *__fastcall NtGdiCreateEllipticRgn(unsigned int a1, unsigned int a2, int a3, int a4)
{
  unsigned int v9; // esi
  unsigned int v10; // edi
  unsigned int v11; // ebx
  struct HOBJ__ *v12; // rbx
  ULONG v13; // ecx
  struct OBJECT *v14; // [rsp+20h] [rbp-E0h] BYREF
  int v15; // [rsp+28h] [rbp-D8h]
  int v16; // [rsp+2Ch] [rbp-D4h]
  _BYTE v17[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h]
  struct _POINTL v19[10]; // [rsp+B0h] [rbp-50h] BYREF

  PATHMEMOBJ::PATHMEMOBJ((__int64)v17);
  if ( !v18 )
  {
    EngSetLastError(8u);
    PATHMEMOBJ::~PATHMEMOBJ((__int64)v17);
    return 0LL;
  }
  v14 = (struct OBJECT *)__PAIR64__(a2, a1);
  v15 = a3;
  v16 = a4;
  if ( (a1 & 0xF8000000) != 0 && (a1 & 0xF8000000) != -134217728
    || (v9 = a4 & 0xF8000000) != 0 && v9 != -134217728
    || (v10 = a3 & 0xF8000000) != 0 && v10 != -134217728
    || (v11 = a2 & 0xF8000000) != 0 && v11 != -134217728 )
  {
    v13 = 87;
  }
  else
  {
    EBOX::EBOX((EBOX *)v19, (struct ERECTL *)&v14);
    if ( v19[0].x )
    {
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v14);
      if ( v14 )
      {
        goto LABEL_12;
      }
    }
    else if ( (unsigned int)bEllipse((struct EPATHOBJ *)v17, v19) )
    {
      if ( (unsigned int)EPATHOBJ::bFlatten((__int64)v17) )
      {
        v14 = 0LL;
        RGNMEMOBJ::vCreate((__int64)&v14, (__int64)v17, 1LL, 0LL);
        if ( v14 )
        {
          RGNOBJ::vTighten((__int64)&v14);
LABEL_12:
          v12 = RGNOBJ::hrgnAssociate(&v14);
          if ( !v12 )
          {
            RGNOBJ::vDeleteRGNOBJ((__int64)&v14);
          }
          goto LABEL_21;
        }
      }
    }
    v13 = 8;
  }
  EngSetLastError(v13);
  v12 = 0LL;
LABEL_21:
  PATHMEMOBJ::~PATHMEMOBJ((__int64)v17);
  return v12;
}

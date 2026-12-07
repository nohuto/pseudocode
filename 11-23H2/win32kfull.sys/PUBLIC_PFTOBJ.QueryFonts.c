/*
 * XREFs of ?QueryFonts@PUBLIC_PFTOBJ@@QEAAHPEAU_UNIVERSAL_FONT_ID@@KPEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     GreQueryFonts
 * Callees:
 *     ?Globals@Full@Gre@@YAAEAUSESSION_GLOBALS@12@XZ
 *     ?SkipInvalidPff@@YAPEAVPFF@@PEAV1@@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     Feature_1874824504__private_IsEnabledDeviceUsage
 */

__int64 __fastcall PUBLIC_PFTOBJ::QueryFonts(
        PUBLIC_PFTOBJ *this,
        struct _UNIVERSAL_FONT_ID *a2,
        unsigned int a3,
        union _LARGE_INTEGER *a4)
{
  int v4; // ebx
  unsigned int v6; // edi
  Gre::Full *v10; // rcx
  LONGLONG v11; // rax
  struct Gre::Full::SESSION_GLOBALS *v12; // rax
  Gre::Base *v13; // rcx
  struct Gre::Full::SESSION_GLOBALS *v14; // rsi
  __int64 v15; // rcx
  struct PFF **i; // r8
  struct PFF *j; // rcx
  __int64 v18; // rcx
  struct PFF *v19; // rax
  __int64 v20; // r8
  int v21; // r9d
  __int64 v23; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  v6 = 0;
  if ( (unsigned int)Feature_1874824504__private_IsEnabledDeviceUsage() )
  {
    v11 = *((_QWORD *)Gre::Full::Globals(v10) + 2536);
  }
  else
  {
    v11 = *((_QWORD *)this + 1);
  }
  a4->QuadPart = v11;
  v12 = Gre::Full::Globals(v10);
  v14 = v12;
  if ( a2 && a3 )
  {
    v23 = *((_QWORD *)Gre::Base::Globals(v13) + 6);
    GreAcquireSemaphore(v23);
    if ( *((_DWORD *)v14 + 5912) == 2 )
    {
      v6 = 1;
      *(_QWORD *)a2 = *((_QWORD *)v14 + 2956);
    }
    v15 = *(_QWORD *)this;
    for ( i = (struct PFF **)(*(_QWORD *)this + 40LL);
          (unsigned __int64)i < v15 + 8 * (unsigned __int64)*(unsigned int *)(v15 + 24) + 40 && v6 < a3;
          i = (struct PFF **)(v20 + 8) )
    {
      for ( j = *i; ; j = (struct PFF *)*((_QWORD *)v19 + 1) )
      {
        v19 = SkipInvalidPff(j);
        if ( !v19 || v6 >= a3 )
        {
          break;
        }
        if ( (*((_DWORD *)v19 + 13) & 0x20) == 0 )
        {
          v18 = v6;
          v6 += v21;
          *((_DWORD *)a2 + 2 * v18 + 1) = v21;
          *((_DWORD *)a2 + 2 * v18) = *((_DWORD *)v19 + 34);
        }
      }
      v15 = *(_QWORD *)this;
    }
    SEMOBJ::vUnlock((SEMOBJ *)&v23);
    return v6;
  }
  else
  {
    LOBYTE(v4) = *((_DWORD *)v12 + 5912) == 2;
    return (unsigned int)(*(_DWORD *)(*(_QWORD *)this + 28LL) + v4);
  }
}

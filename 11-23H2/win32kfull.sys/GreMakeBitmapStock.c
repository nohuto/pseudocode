/*
 * XREFs of GreMakeBitmapStock
 * Callers:
 *     NtGdiSetBitmapAttributes
 * Callees:
 *     ??1SURFREFAPI@@QEAA@XZ
 */

__int64 __fastcall GreMakeBitmapStock(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  __int64 v5; // rax
  __int64 v6; // rbx
  Gre::Base *v7; // rcx
  struct Gre::Base::SESSION_GLOBALS *v8; // rbp
  __int64 v9; // rbx
  __int64 v10; // r8
  int v11; // eax
  __int64 v13; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  LOBYTE(a2) = 5;
  v3 = 0LL;
  v5 = HmgLock(a1, a2);
  v13 = v5;
  v6 = v5;
  if ( !v5 )
  {
LABEL_20:
    v2 = v3;
    goto LABEL_21;
  }
  if ( !*(_DWORD *)(v5 + 8) )
  {
    if ( (*(_WORD *)(v5 + 100) || !*(_QWORD *)(v5 + 192) || *(_DWORD *)(v5 + 216)) && (a1 & 0x800000) == 0 )
    {
      if ( *(_DWORD *)(v5 + 168) || (*(_DWORD *)(v5 + 112) & 0x80000800) != 0 || SURFACE::GetFirstLSurf(v5) )
      {
        if ( !*(_DWORD *)(v6 + 168) )
        {
          v11 = *(_DWORD *)(v6 + 112);
          if ( (v11 & 0x800) == 0 && v11 >= 0 )
          {
            SURFACE::GetFirstLSurf(v6);
          }
        }
      }
      else
      {
        v3 = a1 | 0x800000;
        v8 = Gre::Base::Globals(v7);
        if ( _InterlockedDecrement((volatile signed __int32 *)v8 + 1621) >= 0
          && (v9 = v13, (unsigned int)HmgLockAndModifyHandleType(v13, v3)) )
        {
          if ( (*(_DWORD *)v9 & 0x800000) != 0 )
          {
            *(_WORD *)(v9 + 102) |= 0x200u;
          }
          LOBYTE(v10) = 5;
          *(_QWORD *)(v9 + 32) = v3;
          HmgSetOwner(v3, 0LL, v10);
        }
        else
        {
          _InterlockedIncrement((volatile signed __int32 *)v8 + 1621);
          v3 = 0LL;
        }
      }
    }
    goto LABEL_20;
  }
LABEL_21:
  SURFREFAPI::~SURFREFAPI((SURFREFAPI *)&v13);
  return v2;
}

/*
 * XREFs of ?IsFirstLaunch@PenSignalManagerImpl@@UEAAJPEAH@Z @ 0x18035D440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PenSignalManagerImpl::IsFirstLaunch(PenSignalManagerImpl *this, int *a2)
{
  BOOL v3; // ebx
  LSTATUS ValueW; // eax
  BOOL v5; // ecx
  __int64 result; // rax
  DWORD v7; // [rsp+58h] [rbp+10h] BYREF
  DWORD v8; // [rsp+60h] [rbp+18h] BYREF
  unsigned int v9; // [rsp+68h] [rbp+20h] BYREF

  v8 = 4;
  v3 = 0;
  v7 = 0;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace",
             L"PenDetachFREComplete",
             0x10000012u,
             &v7,
             &v9,
             &v8);
  v5 = 1;
  if ( !ValueW )
  {
    if ( v7 == 4 )
    {
      if ( v9 <= 1 )
      {
        LOBYTE(v3) = v9 != 1;
        v5 = v3;
      }
    }
    else if ( v8 == 4 && ((_WORD)v9 == 48 || (_WORD)v9 == 49) )
    {
      v5 = (_WORD)v9 != 49;
    }
  }
  result = 0LL;
  *a2 = v5;
  return result;
}

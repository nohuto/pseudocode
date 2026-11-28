/*
 * XREFs of ?AddSuffix@Compiler@re2@@QEAAXH@Z @ 0x1802C8BCC
 * Callers:
 *     ?AddRuneRange@Compiler@re2@@QEAAXHH_N@Z @ 0x1802C894C (-AddRuneRange@Compiler@re2@@QEAAXHH_N@Z.c)
 *     ?AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z @ 0x1802C89B0 (-AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z.c)
 *     ?Add_80_10ffff@Compiler@re2@@QEAAXXZ @ 0x1802C8E4C (-Add_80_10ffff@Compiler@re2@@QEAAXXZ.c)
 * Callees:
 *     ?AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z @ 0x1802C8C60 (-AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z.c)
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x1802C8FF8 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 */

void __fastcall re2::Compiler::AddSuffix(re2::Compiler *this, int a2)
{
  int v4; // edx
  int v5; // eax
  __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  int v9; // ecx

  if ( !*((_BYTE *)this + 64) )
  {
    v4 = *((_DWORD *)this + 44);
    if ( v4 )
    {
      if ( *((_DWORD *)this + 17) == 1 )
      {
        *((_DWORD *)this + 44) = re2::Compiler::AddSuffixRecursive(this, v4, a2);
      }
      else
      {
        v5 = re2::Compiler::AllocInst(this, 1);
        v6 = v5;
        if ( v5 >= 0 )
        {
          v7 = *((_QWORD *)this + 11);
          v8 = 2 * *((_DWORD *)this + 44);
          v9 = (*(_DWORD *)(v7 + 8 * v6) >> 3) & 1;
          *(_DWORD *)(v7 + 8 * v6 + 4) = a2;
          *(_DWORD *)(v7 + 8 * v6) = 8 * (v8 | v9);
          *((_DWORD *)this + 44) = v6;
        }
        else
        {
          *((_DWORD *)this + 44) = 0;
        }
      }
    }
    else
    {
      *((_DWORD *)this + 44) = a2;
    }
  }
}

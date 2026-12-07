/*
 * XREFs of ?DigitGen@internal@tip_rapidjson@@YAXAEBUDiyFp@12@0_KPEADPEAH3@Z
 * Callers:
 *     ?Grisu2@internal@tip_rapidjson@@YAXNPEADPEAH1@Z
 * Callees:
 *     ?GrisuRound@internal@tip_rapidjson@@YAXPEADH_K111@Z
 */

void __fastcall tip_rapidjson::internal::DigitGen(
        tip_rapidjson::internal *this,
        const struct tip_rapidjson::internal::DiyFp *a2,
        unsigned __int64 a3,
        tip_rapidjson::internal *a4,
        char *a5,
        int *a6)
{
  int v6; // r12d
  tip_rapidjson::internal *v8; // rbp
  unsigned __int64 v9; // r13
  __int64 v10; // r8
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // rbx
  unsigned int v13; // r10d
  unsigned int v14; // r11d
  unsigned int v15; // ecx
  unsigned int v16; // eax
  unsigned int v17; // edx
  unsigned __int64 v18; // rbx
  __int64 v19; // rax
  unsigned int v20; // edi
  unsigned __int64 v21; // rax
  __int64 v22; // r15

  v6 = -*((_DWORD *)a2 + 2);
  v8 = a4;
  v9 = *(_QWORD *)a2 - *(_QWORD *)this;
  LODWORD(a4) = 1;
  v10 = *(_QWORD *)a2 >> -*((_BYTE *)a2 + 8);
  v11 = 1LL << -*((_BYTE *)a2 + 8);
  v12 = *(_QWORD *)a2 & (v11 - 1);
  if ( (unsigned int)v10 >= 0xA )
  {
    if ( (unsigned int)v10 >= 0x64 )
    {
      if ( (unsigned int)v10 >= 0x3E8 )
      {
        if ( (unsigned int)v10 >= 0x2710 )
        {
          if ( (unsigned int)v10 >= 0x186A0 )
          {
            if ( (unsigned int)v10 >= 0xF4240 )
            {
              if ( (unsigned int)v10 >= 0x989680 )
              {
                LODWORD(a4) = 9 - ((unsigned int)v10 < 0x5F5E100);
              }
              else
              {
                LODWORD(a4) = 7;
              }
            }
            else
            {
              LODWORD(a4) = 6;
            }
          }
          else
          {
            LODWORD(a4) = 5;
          }
        }
        else
        {
          LODWORD(a4) = 4;
        }
      }
      else
      {
        LODWORD(a4) = 3;
      }
    }
    else
    {
      LODWORD(a4) = 2;
    }
  }
  v13 = 0;
  v14 = 0;
  *(_DWORD *)a5 = 0;
  do
  {
    LOBYTE(v15) = 0;
    if ( (_DWORD)a4 == 1 )
    {
      v15 = v10;
      LODWORD(v10) = 0;
    }
    else
    {
      switch ( (_DWORD)a4 )
      {
        case 2:
          v15 = (unsigned int)v10 / 0xA;
          v16 = -10 * ((unsigned int)v10 / 0xA);
          break;
        case 3:
          v15 = (unsigned int)v10 / 0x64;
          v16 = -100 * ((unsigned int)v10 / 0x64);
          break;
        case 4:
          v15 = (unsigned int)v10 / 0x3E8;
          v16 = -1000 * ((unsigned int)v10 / 0x3E8);
          break;
        case 5:
          v15 = (unsigned int)v10 / 0x2710;
          v16 = -10000 * ((unsigned int)v10 / 0x2710);
          break;
        case 6:
          v15 = (unsigned int)v10 / 0x186A0;
          v16 = -100000 * ((unsigned int)v10 / 0x186A0);
          break;
        case 7:
          v15 = (unsigned int)v10 / 0xF4240;
          v16 = -1000000 * ((unsigned int)v10 / 0xF4240);
          break;
        case 8:
          v15 = (unsigned int)v10 / 0x989680;
          v16 = -10000000 * ((unsigned int)v10 / 0x989680);
          break;
        case 9:
          v15 = (unsigned int)v10 / 0x5F5E100;
          v16 = -100000000 * ((unsigned int)v10 / 0x5F5E100);
          break;
        default:
          goto LABEL_36;
      }
      LODWORD(v10) = v16 + v10;
    }
    if ( !v15 )
    {
LABEL_36:
      v17 = v14;
      if ( !v14 )
      {
        goto LABEL_38;
      }
    }
    v17 = v14 + 1;
    *(_DWORD *)a5 = v14 + 1;
    *((_BYTE *)v8 + (int)v14) = v15 + 48;
LABEL_38:
    a4 = (tip_rapidjson::internal *)(unsigned int)((_DWORD)a4 - 1);
    if ( v12 + ((unsigned __int64)(unsigned int)v10 << v6) <= a3 )
    {
      v22 = `tip_rapidjson::internal::DigitGen'::`2'::kPow10[(_QWORD)a4];
      v20 = v17;
      v12 += (unsigned __int64)(unsigned int)v10 << v6;
      *a6 += (int)a4;
      v21 = v9;
      v11 = v22 << v6;
      goto LABEL_48;
    }
    v14 = v17;
  }
  while ( (_DWORD)a4 );
  do
  {
    v18 = 10 * v12;
    a3 *= 10LL;
    if ( (unsigned __int8)(v18 >> v6) || v17 )
    {
      v19 = (int)v17++;
      *(_DWORD *)a5 = v17;
      *((_BYTE *)v8 + v19) = (v18 >> v6) + 48;
    }
    v12 = (v11 - 1) & v18;
    LODWORD(a4) = (_DWORD)a4 - 1;
    v20 = v17;
  }
  while ( v12 >= a3 );
  *a6 += (int)a4;
  if ( -(int)a4 < 9 )
  {
    v13 = `tip_rapidjson::internal::DigitGen'::`2'::kPow10[-(int)a4];
  }
  v21 = v9 * v13;
LABEL_48:
  tip_rapidjson::internal::GrisuRound(v8, (char *)v20, a3, v12, v11, v21);
}

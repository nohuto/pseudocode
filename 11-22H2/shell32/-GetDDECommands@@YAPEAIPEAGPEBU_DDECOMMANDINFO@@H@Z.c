/*
 * XREFs of ?GetDDECommands@@YAPEAIPEAGPEBU_DDECOMMANDINFO@@H@Z @ 0x1805DB560
 * Callers:
 *     ?HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z @ 0x1805DC040 (-HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z.c)
 * Callees:
 *     ?GetCommandName@@YAPEBGPEBGPEBU_DDECOMMANDINFO@@PEAI@Z @ 0x1805DB394 (-GetCommandName@@YAPEBGPEBGPEBU_DDECOMMANDINFO@@PEAI@Z.c)
 *     ?GetOneParameter@@YAPEAGPEBGPEAGPEAIH@Z @ 0x1805DB950 (-GetOneParameter@@YAPEAGPEBGPEAGPEAIH@Z.c)
 *     ?SkipWhite@@YAPEBGPEBG@Z @ 0x1805DC594 (-SkipWhite@@YAPEBGPEBG@Z.c)
 */

char *__fastcall GetDDECommands(unsigned __int16 *a1, const struct _DDECOMMANDINFO *a2, int a3)
{
  unsigned __int16 *v3; // rbx
  int v4; // r15d
  int v5; // ebp
  int v6; // esi
  int v7; // r12d
  unsigned int v8; // r13d
  char *v9; // rax
  __int16 v10; // dx
  char *v11; // rdi
  const unsigned __int16 *v13; // rax
  const struct _DDECOMMANDINFO *v14; // rdx
  const unsigned __int16 *v15; // r14
  char *v16; // rax
  unsigned int *v17; // rbx
  const unsigned __int16 *CommandName; // rax
  __int64 v19; // rsi
  unsigned int v20; // r14d
  const unsigned __int16 *v21; // rax
  int v22; // r8d
  const unsigned __int16 *v23; // rbx
  int v24; // edx
  unsigned __int16 *v25; // rbx
  int v26; // r8d
  unsigned __int16 v27; // ax
  SIZE_T v28; // rdx
  char *v29; // rax
  const unsigned __int16 *OneParameter; // rax

  v3 = a1;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = a3;
  v8 = 128;
  v9 = (char *)GlobalAlloc(0x40u, 0x200uLL);
  v10 = 0;
  v11 = v9;
  if ( v9 )
  {
    while ( 1 )
    {
      if ( *v3 == v10 )
        goto LABEL_29;
      v13 = SkipWhite(v3);
      v15 = v13;
      if ( *v13 == (_WORD)v14 )
        break;
      if ( *v13 != 91 )
        goto LABEL_31;
      if ( v6 + 2 >= v8 )
      {
        v8 += 128;
        v16 = (char *)GlobalReAlloc(v11, 4LL * v8, 2u);
        if ( !v16 )
          goto LABEL_31;
        v11 = v16;
      }
      v17 = (unsigned int *)&v11[4 * v6];
      CommandName = GetCommandName(v15 + 1, v14, v17);
      if ( *v17 == -1 )
        goto LABEL_31;
      if ( v7 && *v17 == 2 )
        v5 = 1;
      v19 = (unsigned int)(v6 + 1);
      v20 = 0;
      v21 = SkipWhite(CommandName);
      v23 = v21;
      if ( *v21 == 40 )
      {
        v25 = (unsigned __int16 *)SkipWhite(v21 + 1);
        v27 = *v25;
        if ( *v25 != 41 )
        {
          while ( v27 )
          {
            if ( (_DWORD)v19 + 2 + v20 >= v8 )
            {
              v28 = 4LL * (v8 + 128);
              v8 += 128;
              v29 = (char *)GlobalReAlloc(v11, v28, 2u);
              v24 = 0;
              if ( !v29 )
                goto LABEL_31;
              v11 = v29;
              v26 = 1;
            }
            if ( v5 && v20 )
              v5 = v24;
            v20 += v26;
            OneParameter = GetOneParameter(
                             a1,
                             v25,
                             (unsigned int *)&v11[4 * (unsigned int)v19 + 4 * (unsigned __int64)v20],
                             v5);
            v25 = (unsigned __int16 *)OneParameter;
            if ( !OneParameter )
              break;
            if ( *OneParameter )
            {
              v25 = (unsigned __int16 *)SkipWhite(OneParameter);
              v26 = v24 + 1;
              v27 = *v25;
              if ( *v25 != 41 )
                continue;
            }
            v7 = a3;
            goto LABEL_25;
          }
          goto LABEL_31;
        }
LABEL_25:
        v23 = SkipWhite(v25 + 1);
      }
      *(_DWORD *)&v11[4 * v19] = v20;
      v4 += v22;
      v6 = v20 + v19 + 1;
      if ( *v23 != 93 )
        goto LABEL_31;
      v3 = (unsigned __int16 *)(v23 + 1);
    }
    if ( v4 )
    {
LABEL_29:
      *(_DWORD *)&v11[4 * v6] = -1;
      return v11;
    }
LABEL_31:
    GlobalFree(v11);
  }
  return 0LL;
}
